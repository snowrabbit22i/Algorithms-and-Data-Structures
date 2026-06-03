/*
* tree.h
*/

typedef struct _node
{
    int id; // 節点のID番号
    int key; // 探索キー
    char *data; // 格納データへのポインタ
    struct _node *left, *right;
} Node;

Node *newNode(int id, char *data);
void printNode(Node *nList);
Node *newNodeBST(int key);
void printNodeBST(Node *v);
void printTree(Node *n);
void deleteTree(Node *n);
void saveKeyInOrder(Node *n, int *d);
