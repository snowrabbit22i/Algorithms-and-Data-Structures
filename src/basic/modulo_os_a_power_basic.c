/* 巨大な冪上の余りを計算するベンチマーク (効率化なし) */

#include <stdio.h>
#include <time.h>

int main(void){
    int i, n, ans = 1;
    struct timespec start, end;
    double cpu_time;

    printf("非負整数を入力してください。\n");
    scanf("%d",&n);

    clock_gettime(CLOCK_MONOTONIC, &start);
    
    for(i=1; i<=n; i++){
        ans = ( 3 * ans ) % 997;
    }

    clock_gettime(CLOCK_MONOTONIC, &end);
    cpu_time = (end.tv_sec - start.tv_sec) * 1e9 + (double)(end.tv_nsec - start.tv_nsec);
    printf("3の%d乗を997で割った余りは%dです。\n", n, ans);
    printf("実行時間: %lf ns", cpu_time);

    return 0;
}
