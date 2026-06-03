/* ポインタを用いたリスト構造によるスタック (対話型) */

#include <stdio.h>
#include <stdlib.h>

// ノードを表す構造体
typedef struct _Node {
 int data;
 struct _Node *next;
} Node;

// スタックを表す構造体
typedef struct {
 Node *top; // スタックの頂上
} Stack;

Node *gen_node(void);
Stack *gen_stack(void);
int is_empty(Stack *s);
void push(Stack *s,int data);
int pop(Stack *s);
void disp_stack(Stack *s);

int main()
{
    int i;
    // スタックの実体のアドレスを表すポインタ変数
    Stack *S[3];
    // スタックの実体をメモリに生成して，アドレスをポインタ変数sに格納
    S[0]=gen_stack();
    S[1]=gen_stack();
    S[2]=gen_stack();

    for(i=1; i<=4; i++){
        push(S[0], i*10);
    }

    while (1){
        int menu, data, stack, first;
        printf("S[0] : TOP| "); disp_stack(S[0]); printf("|BOTTOM\n");
        printf("S[1] : TOP| "); disp_stack(S[1]); printf("|BOTTOM\n");
        printf("S[2] : TOP| "); disp_stack(S[2]); printf("|BOTTOM\n");
        printf("Select the stack you want to manipulate.\n");
        printf("(0) S[0] (1) S[1] (2) S[2] : "); scanf("%d",&stack);
        printf("(1) Push (2) Pop (3) Pop and Push (0) Quit : "); scanf("%d",&menu);
        if (menu==0) break;
        switch (menu) {
            case 1:
                printf("Data: "); scanf("%d",&data);
                push(S[stack],data);
                printf("[ Push %d in S[%d] ]\n",data,stack);
                break;
            case 2:
                if (is_empty(S[stack])){
                    printf("[ Stack is empty ]\n");
                } else {
                    data=pop(S[stack]);
                    printf("[ Pop %d from S[%d] ]\n",data,stack);
                }
                break;
            case 3:
                if (is_empty(S[stack])){
                    printf("[ Stack is empty ]\n");
                } else {
                    first=stack;
                    data=pop(S[stack]);
                    printf("Which stack do you want to move %d into?\n", data);
                    printf("(0) S[0] (1) S[1] (2) S[2] : "); scanf("%d",&stack);
                    push(S[stack],data);
                    printf("[ Pop %d from S[%d] and push in S[%d] ]\n",data,first,stack);
                }
                break;
        }
    }
    return 0;
}

Stack *gen_stack(void)
{
    Stack *s;
    s=(Stack *)malloc(sizeof(Stack));
    // s=(Stack *)calloc(1,sizeof(Stack));
    s->top=NULL; // 空のスタックで初期化
    return s;
}

int is_empty(Stack *s)
{
    if (s->top==NULL){
        return 1;
    } else {
        return 0;
    }
}

void push(Stack *s,int data)
{
    Node *new;
    // 新しいノードを生成して，これまでの頂上に追加
    new=gen_node();
    new->data=data;
    new->next=s->top;
    // 頂上を追加ノードに更新
    s->top=new;
}

int pop(Stack *s)
{
    int data;
    Node *old;
    if (is_empty(s)){
        printf("In function pop: stack is empty.\n");
        exit(1);
    }
    old=s->top;
    data=old->data;
    s->top=old->next;
    free(old);
    return data;
}

void disp_stack(Stack *s)
{
    Node *ptr;
    ptr=s->top;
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
