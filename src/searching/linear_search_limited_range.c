/* 指定した範囲内を探索 */

#include <stdio.h>
#include <stdlib.h>

typedef struct _Node {
    int value;  //鍵を保存する変数
    struct _Node *next;
} node;

/*-- 要素数nの配列aからkeyと一致する要素を線形探索 --*/
int search(node *head, int key){
    int i=0;
    node *current;
    
    current = head;

    while(current != NULL){ // 末尾に到達するまで探索
        if(current->value == key){ //一致する値があった場合
            current->value = 0;
            return (i);  /* 成功 */
        }
        current = current->next;
        i++;
    }
    return (-1); /* 失敗 */
}

int main(void)
{
    int i, key1, key2, idx, a;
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
        while(fscanf( fp, "%d", &a ) == 1 && i < n ) // fopen の戻り値は読み取りに成功した項目の個数(aは列でiが行？)
        {
            if((newNode = (node *)calloc(1, sizeof(node))) != NULL){//
                newNode->value = a;
                newNode->next = NULL; //NULLで初期化
                current = head;  //挿入位置の初期化
                if(head == NULL) head = newNode; //リストが空の場合
                else{ //空でない場合
                    while(current->next != NULL) current = current->next; //
                    current->next = newNode; //末尾に追加
                }
            }
            else exit(1);
            i++;
        }
    }

    printf("2つのキー値を入力してください\n");
    printf("key1: "); scanf("%d", &key1);
    printf("key2: "); scanf("%d", &key2);

    if(key1 > key2){ //大小関係をkey1<=key2に調整
        i = key1;
        key1 = key2;
        key2 = i;
    }
    
    i=0;
    
    while(1){
        idx = search(head, key1);
        if(idx == -1 && key1==key2 && i == 0){
            printf("探索に失敗しました。");
            break;
        }else if(idx == -1 && key1==key2)
            break;
        else if(idx != -1){
            printf("%d番目\n", idx+1);
            i++;
        } else if(idx == -1){
            key1 += 1;
            continue;
        }
    }

    return 0;
}
