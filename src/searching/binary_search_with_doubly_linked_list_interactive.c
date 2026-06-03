/* 双方向リストを用いた二分探索 */

#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int val;
    int num;
    struct node *next;
    struct node *prev;   
} node;

node *gen_node(void)
{
    return (node *)malloc(sizeof(node));
}

/* --- 要素数nのリストからkeyと一致する要素を２分探索 --- */
int bin_search(node *head, node *tail, int key)
{
    int left=0;/* 探索範囲先頭の添字 */
    int right=tail->num;/* 〃 末尾の添字 */
    int i, mid;
    node *center; /* 〃 中央のノード */
     
    do{
        center=head;
        mid = left + (right - left) / 2;

        for(i=0; i<mid; i++)
            center=center->next;

        if ( center->val == key )
            return center->num; /* 探索成功 */
        else if ( center->val < key )
            left = mid + 1;
        else
            right = mid - 1;
        //printf("left=%d, right=%d, center=%d\n", left, right, center);
    } while (left <= right );

    return (-1); /* 探索失敗 */
}

int main(void)
{    
    int i, nx=7, idx, key;
    node *p, *head, *tail, *tail_prev;
    head = NULL;
    tail = NULL;

    // 順方向ポインタ
    printf("データを昇順に入力してださい\n");
    for(i=0; i<nx; i++){
        do{
        p=gen_node();
        printf("data %d: ", i);
        scanf("%d", &(p->val));
        p->num=i;
        p->next=NULL;
        p->prev=tail;
        if(i==0)
            head=p;
        else if (tail != NULL)
            tail->next = p;
        tail = p;
        tail_prev = tail->prev;
        }while(tail_prev!=NULL && tail->val<tail_prev->val);
    }
    
    printf("探す値 : ");
    scanf("%d", &key);
    idx = bin_search(head, tail, key); /* 配列xから値がkyである要素を２分探索 */
    if(idx == -1)
        printf("探索に失敗しました。\n");
    else
        printf("%dは%d番目にあります\n", key, idx+1);

    free(p);

    return 0;
}
