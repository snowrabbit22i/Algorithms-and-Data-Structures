/* グローバス変数を使わない単方向リスト */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define DATA_FILE "name-tel.txt"
#define NAME_LENGTH 20
#define TEL_LENGTH 15

typedef struct _Node {
    char name[NAME_LENGTH];
    char tel[TEL_LENGTH];
    struct _Node *next;
} Node;

Node *gen_node(void);
Node *gen_list(void);
int disp_list(Node *);
int link_node(Node *, char *);

int main(void){
    Node *head = gen_list();
    char key[NAME_LENGTH];
    disp_list(head);
    
    // 検索キーを入力，^D（コントロール＋小文字のD）で終了 
    while(printf("Key Name: \n"),scanf("%s",key)!=EOF){
        link_node(head, key);
    }
    disp_list(head);
    return 0;
}

// ファイルからデータを読み込み，リストを作成
Node *gen_list(void)
{
    Node *p, *head;
    FILE *fp;
    char *data_file=DATA_FILE;
    
    if((fp=fopen(data_file,"r"))==NULL){
        printf("%s can not be open\n",data_file);
        return NULL;
    }
    head=NULL;
    while(p=gen_node(),fscanf(fp,"%s %s",p->name,p->tel)!=EOF){
        p->next=head;
        head=p;
    }
    free(p); // 使わなかったノードのメモリを開放
    return head;
}

// keyとリストのデータを検索・照合して，新規データを挿入
int link_node(Node *head, char *key)
{
    Node *p, *new;
    p=head;
    while(p!=NULL){ // リストの終端まで検索する
        if(strcmp(key,p->name)==0){ // keyと一致するノードがある場合
            new=gen_node(); // 新規ノードを作成してデータを入力
            printf("Extra Data (Name Tel): ");
            // ↓名前＋半角スペース＋電話番号を入力
            scanf("%s %s",new->name,new->tel);
            new->next=p->next; // ポインタの付け替え
            p->next=new; // ポインタの付け替え
            return 0;
        }
        p=p->next; // 次のノードへ
    }
    printf("Key Data not found\n");
    return 1;
}

// リストを表示
int disp_list(Node *head)
{
    Node *p=head;
    while(p!=NULL){
        printf("%20s %15s\n",p->name,p->tel);
        p=p->next;
    }
    return 0;
}

// ノードを生成
Node *gen_node(void)
{
    return (Node *)malloc(sizeof(Node));
}
