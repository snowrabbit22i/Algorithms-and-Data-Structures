/* 二項定理の検証 */

#include <stdio.h>

double choose( int n, int k);
double fact( int n );
double sum( int N );

int a[100];  

int main(void)
{
    int i, n, j=0;
    double ans, pow;
    printf("Σ(k=0,n)nCkを計算します。非負整数nの値を入力してください。\n");
    printf("n: ");
    scanf("%d", &n);
    
    for(i=0; i<n+1; i++){
        a[i] = choose(n, i);
        //printf("%d\n", a[i]);
    }

    ans = pow = sum(n);

    while( pow > 1 ){
        pow /= 2;
        j += 1;
    }
    
    printf("%lf\n", ans);
    if( n == j){
        printf("Σ(k=0,%d)%dCkは2の%d乗です。", n, n, j);
    }

    return 0;
}

double choose( int n, int k)
{
    double nCk;
    nCk = fact(n) / ( fact(k) * fact(n-k) );

    return(nCk);
}

//nCkをループを用いて計算する方法
//nCkを再帰を用いて計算する方法

double fact( int n ) 
{
    double f=1.0;
    while( n>0 )
    {
    f = f*n;
    n--;
    }

    return(f);
}

double sum( int N )
{
    int i, sum;

    for(i=0; i<N+1; i++){
        sum += a[i];
    }

    return(sum);
}
