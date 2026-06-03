/* 巨大な冪乗の余り計算 */

#include <stdio.h>
#include <time.h>

int main(void) {
    int n;
    long long exp, base = 3, mod = 997, ans = 1;
    clock_t start, end;

    printf("非負整数nを入力してください。\n");
    scanf("%lld", &exp);

    start = clock();
    n = exp;
 
    while (exp > 0) {
        if (exp % 2 == 1) {
            ans = (ans * base) % mod;
        }
        base = (base * base) % mod;
        exp /= 2;
    }

    end = clock();

    printf("3^%dを997で割った余りは%lldです。\n", n, ans);
    printf("実行時間: %lf s", (double)(end - start) / CLOCKS_PER_SEC);

    return 0;
}
