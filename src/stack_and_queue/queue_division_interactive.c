/* ポインタを用いたリスト構造による対話型キュー */

#include <stdio.h>
#include <stdlib.h>

#define N 10

// ノードを表す構造体
typedef struct _Node {
 int data;
 struct _Node *next;
} Node;

// キューを表す構造体
typedef struct {
 Node *head;
 Node *tail;
} Queue;

Node *gen_node(void);
Queue *gen_queue(void);
int is_empty(Queue *q);
void enqueue(Queue *q,int data);
int dequeue(Queue *q);
void disp_queue(Queue *q);

int main()
{
    int i=0;
    Queue *Q[2];
    Q[0]=gen_queue();
    Q[1]=gen_queue();
    while (1){
        int menu, data[N];
        printf("HEAD| "); disp_queue(Q[0]); printf("|TAIL\n");
        printf("HEAD| "); disp_queue(Q[1]); printf("|TAIL\n");
        printf("(1) Enqueue (0) Quit : "); scanf("%d",&menu);
        printf("i=%d\n",i);
        if (menu==0) break;
        else if (menu==1){
            scanf("%d",&data[i]);
            if (data[i] % 2 == 0) {
                enqueue(Q[0],data[i]);
                if(i==N-1) break;
            } else {
                enqueue(Q[1],data[i]);
                if(i==N-1) break;
            }
        } else if (i==N-1) {
            break;
        }
        else continue;
        i++;
    }
    printf("HEAD| "); disp_queue(Q[0]); printf("|TAIL\n");
    printf("HEAD| "); disp_queue(Q[1]); printf("|TAIL\n");
    return 0;
}

Queue *gen_queue(void)
{
    Queue *q;
    q=(Queue *)malloc(sizeof(Queue));
    // q=(Queue *)calloc(1,sizeof(Queue));
    q->head=q->tail=NULL;
    return q;
}

int is_empty(Queue *q)
{
    if (q->head==NULL){
        return 1;
    } else {
        return 0;
    }
}

void enqueue(Queue *q,int data)
{
    Node *new;
    new=gen_node();
    new->data=data;
    new->next=NULL;
    if (is_empty(q)){
        q->head=q->tail=new;
    } else {
        q->tail->next=new;
        q->tail=new;
    }
}

int dequeue(Queue *q)
{
    int data;
    Node *old;
    if (is_empty(q)){
        printf("In function dequeue: queue is empty.\n");
        exit(1);
    }
    old=q->head;
    data=old->data;
    q->head=old->next;
    free(old);
    return data;
}

void disp_queue(Queue *q)
{
    Node *ptr;
    ptr=q->head;
    while(ptr!=NULL){
        printf("%d ",ptr->data);
        ptr=ptr->next;
    }
}

Node *gen_node(void)
{
    return (Node *)malloc(sizeof(Node));
    // return (Node *)calloc(1,sizeof(Node));
}
