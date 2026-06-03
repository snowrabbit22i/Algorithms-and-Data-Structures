/* ファイルデータの読み込みと最初の100個の最大値・最小値の抽出 */

#include <stdio.h>
#define N 10000

int main( void )
{
    FILE *fp, *fq;
    int i=0;
    int a, max, min;
    fp = fopen("rand10000.csv", "r"); // ファイルrand1000.csvのオープン
    fq = fopen("rand10000_min_max.csv", "w");
    if (fp == NULL)
        printf("\aファイル\"rand10000.csv\"をオープンできませんでした\n"); // ファイルがない場合などのエラー
    else if (fq == NULL)
    {
        printf("\aファイル\"rand10000_min_max.csv\"をオープンできませんでした\n");        
    }
    else
    {
        while(fscanf( fp, "%d", &a ) == 1 && i < 100 ) // fopen の戻り値は読み取りに成功した項目の個数(aは列でiが行？)
        {
            if(i==0){ max = min = a; }
            else if( a > max ){ max = a; }
            else if( a < min ){ min = a; }
            fprintf( fq, "%d\n", a ); // 読み込んだ値を別ファイルに出力
            i++;
        }

        fprintf( fq, "%d\n", max);
        fprintf( fq, "%d\n", min);
        fprintf( fq, "%d\n", a);
        i++;

        while(fscanf( fp, "%d", &a ) == 1 && i > 100 && i < N ) // fopen の戻り値は読み取りに成功した項目の個数(aは列でiが行？)
        {
            fprintf( fq, "%d\n", a ); // 読み込んだ値を別ファイルに出力
            i++;
        }
        
    }
    fclose(fp); // ファイルをクローズする
    fclose(fq); // ファイルをクローズする

    return 0;
}
