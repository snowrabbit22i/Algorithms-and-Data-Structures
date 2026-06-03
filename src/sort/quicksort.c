#include <stdio.h>

// スタックの定義
#define STACK_SIZE 100
#define NMAX 10

// 配列要素を交換する関数
void swap(int *a, int i, int j) {
    int t;

    t = a[i];
    a[i] = a[j];
    a[j] = t;
}

// split動作
int split(int *a, int l, int r) {
    int p = a[r];
    int i = (l - 1);

    for (int j = l; j <= r - 1; j++) {
        if (a[j] < p) {
            i++;
            swap(a, i, j);
        }
    }

    swap(a, i + 1, r);
    return (i + 1);
}

// クイックソート
void quicksort(int *arr, int l, int h) {
    int stack[STACK_SIZE];
    int top = 0;

    stack[top] = l;
    stack[++top] = h;

    //スタックが空になるまで処理
    while (top >= 0) {
        h = stack[top--];
        l = stack[top--];

        //基準値の取得
        int p = split(arr, l, h);

        //基準値の左側をスタックに追加
        if (p - 1 > l) {
            stack[++top] = l;
            stack[++top] = p - 1;
        }

        //基準値の右側をスタックに追加
        if (p + 1 < h) {
            stack[++top] = p + 1;
            stack[++top] = h;
        }
    }
}

// 配列を表示する関数
void printArray(int *a, int size) {
    int i;
    for (i = 0; i < size; i++)
        if(a[i] != 0)    //簡単のためデータは自然数としているからこれでよい
            printf("%d ", a[i]);
    printf("\n");
}

int main() {
    int a[NMAX] = {52, 6, 23, 58, 17, 41, 35, 63};
    int n = sizeof(a) / sizeof(a[0]);

    printf("before quick sort: ");
    printArray(a, n);

    quicksort(a, 0, n - 1);

    printf("after quick sort : ");
    printArray(a, n);

    return 0;
}
