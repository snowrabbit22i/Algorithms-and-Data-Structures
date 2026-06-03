/* 基本の線形リスト */

// 線形リスト（入力とは逆順に格納される）
#include <stdio.h>
#include <stdlib.h> // malloc で必要

// ノードを表す構造体（自己参照型構造体）
typedef struct _Node {
    char name[20];
    char tel[20];
    struct _Node *next;
} Node;
Node *gen_node(void);

int main(void){
    // head はリストの先頭を，p は新規ノードを指す
    Node *head, *p;
    head=NULL;
    
    while(1){
    // Node 型のメモリを確保して，そのアドレスをポインタ変数 p に格納
        p = gen_node();
        // ファイルから読み込み，末尾 (EOF) の場合は終了処理をする
        if( scanf("%s %s",p->name,p->tel) == EOF ) {
            free(p); // 最後，使わなかった新規ノードのメモリを開放
            break;
        }
        // 数珠つなぎに連結
        p->next = head; // 新規ノードの next は，これまでのリストの先頭を指す
        head = p; // リストの先頭を新規ノードに更新
    }
    // リストの表示
    p=head;
    while(p!=NULL){
        printf("%15s %15s\n",p->name,p->tel);
        p=p->next;
    }
    return 0;
}

// ノードを生成
Node *gen_node(void)
{
    return (Node *)malloc(sizeof(Node));
}
