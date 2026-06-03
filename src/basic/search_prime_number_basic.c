/* 素数探索のベンチマーク (効率化なし) */

#include <stdio.h>
#include <time.h>

int main(void)
{
    int i, j, n, k = 0;
    int prime[500]; /* 素数を格納する配列 */
    int ptr = 0; /* 既に得られた素数の個数 */
    unsigned long counter = 0; /* 除算の回数 */
    clock_t start, end;

    for(j=0; j<100; j++){

        start = clock();

        prime[ptr++] = 2; /* 2は素数である */
        
        for (n = 3; n <= 1000; n += 2) { /* 奇数のみを対象とする */
            k = 0;
            for (i = 0; prime[i] * prime[i] <= n; i++) { /* 既に得られた素数で割ってみる */
                counter++;
                if (n % prime[i] == 0) {/* 割り切れると素数ではない */
                    k = 1;
                    break; /* それ以上の繰返しは不要 */
                }
            }
            if (k == 0) {/* 最後まで割り切れなかった */
                prime[ptr++] = n; /* 配列に登録 */
            }
        }

        for (i = 0; i < ptr; i++) {
            printf("%d\n", prime[i]);
        }
        
        end = clock();

        printf("除算を行った回数：%lu\n", counter);
        printf("実行時間: %lf s", (double)(end - start) / CLOCKS_PER_SEC);
    }

    return 0;
}
