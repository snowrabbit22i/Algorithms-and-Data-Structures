/*
 * main routine for simplesort
 */
#include <stdio.h>
#include <stdlib.h>
#include "data.h"
#include "clock.h"

#define NMAX 1000000
extern void simplesort(int *d, int n);

int main(int argc, char **argv) {
    int i;
    int n = 0; // データ数
    int data[NMAX]; // 入力データ配列
    // もし必要なら他の変数の定義も行うこと

    // プログラム12.2を参考にして実行文からデータ数 n を読み込む.
    if (argc == 2)
        n = (int)atoi(argv[1]);
    else {
        printf("usage: simplesort n\n");
        return 1;
    }

    generateRandomData(data, n);

    startClock();
    simplesort(data, n);
    stopClock();
    printClock();
    
    // ソート後のデータが昇順になっているかチェックして，その結果を表示する．
    printf(" \tafter simple sorting\n");
    for (i=0; i < n; i++) {
        printf("\t%4d %10d\n", i, data[i]);
    }
    
    // 確保した動的メモリ領域を解放する．

    return 0;
}
