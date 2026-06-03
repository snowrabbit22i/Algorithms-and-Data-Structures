#include <stdio.h>
#include <stdlib.h>
#define DATA_FILE "rand_bsearch.csv"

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
    } while (left <= right );

    return (-1); /* 探索失敗 */
}

int main(void)
{    
    int i=0, idx, key;
    node *p, *head, *tail, *tail_prev;
    FILE *fp;
    char *data_file=DATA_FILE;

    head = NULL;
    tail = NULL;
   
    if((fp=fopen(data_file,"r"))==NULL){
        printf("%s can not be open\n",data_file);
        return 1;
    }
    // リストの作成（順方向ポインタも作成）
    p=gen_node();
    head=p;
    while(fscanf(fp,"%d", &(p->val))!=EOF){
        p->num=i++;
        p->prev=tail;  //逆方向ポインタ
        p->next=NULL;  //順方向ポインタ
        if (tail != NULL)
            tail->next = p;
        tail=p;
        p=gen_node();
    }

    free(p);

    fclose(fp);

    printf("探す値 : ");
    scanf("%d", &key);
    idx = bin_search(head, tail, key); /* 配列xから値がkeyである要素を２分探索 */
    if(idx == -1)
        printf("探索に失敗しました。\n");
    else
        printf("%dは%d番目にあります\n", key, idx+1);

    return 0;
}
