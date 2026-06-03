/* 九九の表の右上半分を出力 */

#include <stdio.h>

int main(void)
{
  int i, j=1;
  while(j!=10){
    for (i=1; i<10; i++){
      if(j*j <= i*j){
        printf("%2d ", i*j);
      }
      else{ printf("   "); }
      if (i==9){
        j += 1;
        printf("\n");
      }
    }
  }
}
