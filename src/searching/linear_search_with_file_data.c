/* ファイルデータを用いた線形探索 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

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
    int i, ky, idx, a;
    int n = 50000; //保存する値の個数
    node *head, *current, *tail; //構造体リストの先端, 操作対象
    node *newNode; //新規構造体
    FILE *fp;
    clock_t start, end;

    head = current = tail = NULL;

    fp = fopen("regu100000.csv", "r"); // ファイルrand1000.csvのオープン
    if (fp == NULL)
        printf("\aファイル\"regu100000.csv\"をオープンできませんでした\n"); // ファイルがない場合などのエラー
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
        }
        i++;
    }

    fclose(fp);
 
    printf("探す値を入力してください:");
    scanf("%d", &ky);

    start = clock();

    idx = search(head, ky);

    if(idx == -1)
        printf("探索に失敗しました。");
    else
        printf("%dは%d番目にあります\n", ky, idx+1);

    end = clock();
    
    printf("実行時間: %.15lf ", (double)(end - start) );

    return 0;
}
