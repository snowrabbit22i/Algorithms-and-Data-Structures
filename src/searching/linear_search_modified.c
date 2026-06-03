/* 線形探索 (重複する値もすべて検出) */

#include <stdio.h>
#include <stdlib.h>

typedef struct _Node {
    int value;  //鍵を保存する変数
    struct _Node *next;
} node;

/*-- 要素数nの配列aからkeyと一致する要素を線形探索 --*/
int search(node *head, int key){
    int i=0, j=0;
    node *current;

    current = head;

    while (current != NULL) {
        if (current->value == key) {
            printf("%d番目\n", i + 1);
            j = 1;
        }
        current = current->next;
        i++;
    }

    if (!j) {
        printf("探索に失敗しました。\n");
    }

}

int main(void)
{
    int i, ky, idx, a, *array, arrnum;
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
            i++;
        }
    }

    fclose(fp);
 
    printf("探す値を入力してください:");
    scanf("%d", &ky);
    
    search(head, ky);

    return 0;
}
