/* 番兵法を用いた線形探索 */

#include <stdio.h>
#include <stdlib.h>

typedef struct _Node {
    int value;  //鍵を保存する変数
    struct _Node *next;
} node;

/*-- 要素数nの配列aからkeyと一致する要素を線形探索 --*/
int search(node *head, int key){
    node *current, *newNode;
    int i=0;
    
    //番兵を追加
    newNode = (node *)calloc(1, sizeof(node));
    newNode->value = key;
    newNode->next = NULL; //NULLで初期化
    current = head;  //挿入位置の初期化
    while(current->next != NULL) current = current->next; //末尾に移動
    current->next = newNode; //末尾に追加
    current = head;
    //

    for(;; i++){
        if(current->value == key)
            break;
        current = current->next;
    }

    return (current->next == NULL ? -1 : i);

}


int main(void)
{
    int i, ky, idx, a;
    int n = 10000; //保存する値の個数
    node *head, *current, *tail; //構造体リストの先端, 操作対象
    node *newNode; //新規構造体
    FILE *fp;

    head = current = tail = NULL;

    fp = fopen("rand10000.csv", "r"); // ファイルrand1000.csvのオープン
    if (fp == NULL)
        printf("\aファイル\"rand10000.csv\"をオープンできませんでした\n"); // ファイルがない場合などのエラー
    else
    {
        while(fscanf( fp, "%d", &a ) == 1 && i < n )
        {
            if((newNode = (node *)calloc(1, sizeof(node))) != NULL){ //ノードの領域を確保
                newNode->value = a;
                newNode->next = NULL; //NULLで初期化
                current = head;  //挿入位置の初期化
                if(head == NULL) head = newNode; //リストが空の場合
                else{ //空でない場合
                    while(current->next != NULL) current = current->next; //末尾に移動
                    current->next = newNode; //末尾に追加
                }
            }
            else exit(1);
        }
        i++;
    }

    fclose(fp);
 
    printf("探す値を入力してください:");
    scanf("%d", &ky);

    idx = search(head, ky);

    if(idx == -1)
        printf("探索に失敗しました。");
    else
        printf("%dは%d番目にあります\n", ky, idx+1);

    return 0;
}
