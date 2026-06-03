/* 素数探索 */

#include <stdio.h>
#include <time.h>

int main(void)
{
    int i, n, k = 0;
    int prime[500];
    int ptr = 0;
    unsigned long counter = 0;
    clock_t start, end;

    start = clock();

    prime[ptr++] = 2;
    
    for (n = 3; n <= 1000; n += 2) { /* 奇数のみ対象 */
        k = 0;
        for (i = 0; prime[i] * prime[i] <= n; i++) { 
            counter++;
            if (n % prime[i] == 0) {
                k = 1;
                break; 
            }
        }
        if (k == 0) {
            prime[ptr++] = n;
        }
    }

    for (i = 0; i < ptr; i++) {
        printf("%d\n", prime[i]);
    }
    
    end = clock();

    printf("除算を行った回数：%lu\n", counter);
    printf("実行時間: %lf s", (double)(end - start) / CLOCKS_PER_SEC);

    return 0;
}
