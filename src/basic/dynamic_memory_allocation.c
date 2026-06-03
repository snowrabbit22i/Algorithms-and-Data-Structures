/* 動的メモリ確保を用いた標本分散の計算 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    FILE *fp;
    int no;
    int *p, i=0;
    double avg, sum, SS;
    
    printf("確保する配列の要素数：");
    scanf("%d", &no);
    p = (int *)calloc(no, sizeof(int));
    if (p == NULL)
         puts("記憶域の確保に失敗しました。");
    else {
        int a;

        fp = fopen("rand10000.csv", "r");
  
        if (fp == NULL)
            printf("\aファイル\"rand10000.csv\"をオープンできませんでした\n");
        else{
            while(fscanf( fp, "%d", &a ) == 1 && i < no){
                p[i] = a;
                sum += p[i];
                i++;
            }
        }
        fclose(fp);
    }

    avg = sum / no;
    sum=0;
    for(i=0; i<no; i++){
        sum += ( p[i] - avg ) * ( p[i] - avg );
    }

    SS = sum / no;

    free(p); /* 確保していた領域を解放 */
    printf("Sample variance is %lf", SS);

    return 0;
}
