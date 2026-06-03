/* ソート組み込み二分探索 */

#include <stdio.h>
#include <stdlib.h>

#define DATA_FILE "rand_bsearch.csv"

typedef struct node {
    int val;
    int num;
    struct node *next;
    struct node *prev;
} node;

node *gen_node(void) {
    return (node *)malloc(sizeof(node));
}

// 構造体の比較関数
int compare_nodes(const void *a, const void *b) {
    return ((node *)a)->val - ((node *)b)->val;
}

int main(void) {
    int idx, key;
    node *p, *head, *tail;
    FILE *fp;
    char *data_file = DATA_FILE;

    head = NULL;
    tail = NULL;

    if ((fp = fopen(data_file, "r")) == NULL) {
        printf("%s can not be open\n", data_file);
        return 1;
    }

    // リストの作成（逆方向ポインタも作成）
    p = gen_node();
    head = p;
    int i = 0; // 要素数を数える変数
    while (fscanf(fp, "%d", &(p->val)) != EOF) {
        p->num = i++;
        p->prev = tail; // 逆方向ポインタ
        p->next = NULL;
        if (tail != NULL)
            tail->next = p;
        tail = p;
        p = gen_node();
    }

    free(p);
    fclose(fp);

    // データをソートする
    node *array = (node *)malloc(i * sizeof(node));
    p = head;
    for (int j = 0; j < i; j++) {
        array[j] = *p;
        p = p->next;
    }

    qsort(array, i, sizeof(node), compare_nodes);

    printf("探す値 : ");
    scanf("%d", &key);

    // bsearch関数を用いて二分探索
    node key_node;
    key_node.val = key;
    node *result = bsearch(&key_node, array, i, sizeof(node), compare_nodes);
    if (result != NULL)
        printf("%dは%d番目にあります\n", key, result->num + 1);
    else
        printf("bsearch関数に失敗しました。\n");

    free(array);

    return 0;
}
