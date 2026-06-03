/* ファイルから読み込んだ値におけるある範囲の最小値を求める */

#include <stdio.h>
#define N 200

int min( int a[], int n ){
    int i, min;
    for(i=0; i<n; i++){
      if(i == 0){ min=a[i]; }
      if(min > a[i]){
        min = a[i];
      }
    }

    return (min);
}

int main(void){
    FILE *fp;
    int min_elem, i=0;
    int a, A[N];

    fp = fopen("rand10000.csv", "r");
  
    if (fp == NULL)
      printf("\aファイル\"rand10000.csv\"をオープンできませんでした\n");
    else{
      while(fscanf( fp, "%d", &a ) == 1 && i < N){
        A[i] = a;
        i++;
      }
    }
    
    fclose(fp);
    min_elem = min( A+19, 100 );
    printf("%d", min_elem);
  
    return 0;
}
