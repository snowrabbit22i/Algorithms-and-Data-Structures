/* 線形探索 (対話型) */

#include <stdio.h>
#include <stdlib.h>

typedef struct _Node {
    int value;  //鍵を保存する変数
    struct _Node *next;
} node;

/*-- 要素数nの配列aからkeyと一致する００を線形探索 --*/
int search(node *head, int key){
    node *current;
    int i=0;

    current = head;

    while(current != NULL){ // 末尾に到達するまで探索
        if(current->value == key) //一致する値があった場合
            return (i);  /* 成功 */
        current = current->next;
        i++;
    }
    return (-1); /* 失敗 */
}

int main(void)
{
    int i, ky, idx;
    int n = 7; //保存する値の個数
    node *head, *current, *tail; //構造体リストの先端, 操作対象
    node *newNode; //新規構造体

    head = current = tail = NULL;

    printf("%d個の整数を入力してください\n", n);
    for (i = 0; i < n; i++){
        printf("a[%d] : ", i);
        if((newNode = (node *)calloc(1, sizeof(node))) != NULL){//
            scanf("%d", &newNode->value);
            newNode->next = NULL; //NULLで初期化
            current = head;  //挿入位置の初期化
            if(head == NULL) head = newNode; //リストが空の場合
            else{ //空でない場合
                while(current->next != NULL) current = current->next; //
                current->next = newNode; //末尾に追加
            }
        }
        else exit(1);
    }
    
    printf("探す値を入力してください:");
    scanf("%d", &ky);

    idx = search(head, ky);

    if(idx == -1)
        printf("探索に失敗しました。");
    else
        printf("%dは%d番目にあります\n", ky, idx+1);

    return 0;
}
