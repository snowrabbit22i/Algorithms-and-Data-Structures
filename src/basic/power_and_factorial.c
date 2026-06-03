/* 冪乗と階乗の計算 */

#include <stdio.h>

double power(double x, int n); // プロトタイプ宣言
double fact(int n); // プロトタイプ宣言

int main(void)
{
    int n;
    double f, x;
    f = power(2, power(2, 4)) + power(3, fact(4));
    printf("%lf\n", f);

    return(0);
  }

double power( double x, int n )
{
    double f=1.0;
    while( n>0 )
    {
      f = f * x;
      n--;
    }
    return(f);
}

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
