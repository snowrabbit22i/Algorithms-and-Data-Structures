/*
* main_for_quick_sort.c
*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "array_for_quick_sort.h"
#include "quick.h"
#include "data.h"
#include "clock.h"

#define NMAX 1000001

int *allocateMemoryForIntData(int n) {
    // check the value of n
    int *d;
    if (n > NMAX) {
        printf("The input data size exeeds %d\n", NMAX);
        exit(2);
    } else if (n<0) {
        printf("n must be positive integer.\n");
        exit(1);
    }
    d = (int *)calloc(n, sizeof(int));
    if (d == NULL) {
        printf("Failed to allocate memoryn");
        exit(9);
    } else
        return d;
}

int main(int argc, char **argv) {
    //Data a[NMAX];
    int i, n, *data;

    if (argc != 2) {
        printf("Usage: quicksortT n\n");
        return 1;
    } else
    n = atoi(argv[1]);

    // the size of array must be n+1 for heap sorting.
    data = allocateMemoryForIntData(n+1);
    generateRandomData(data, n);
    for (i=n; i>0; i--)     // make data start at the address 1.
        data[i] = data[i-1];

    // stdin は main() で定義されている標準入力
    //n = getDataInArray(a, stdin);

    printArrayQS(data, 1, n, "input data");

    startClock();
    
    quicksort(data, 1, n);
    
    stopClock();

    printArrayQS(data, 1, n, "sorted");

    printClock();

    free(data);

    return 0;
}
