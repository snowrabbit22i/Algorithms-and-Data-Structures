/* 基本的な再帰の計算 */

#include <stdio.h>

/*//階乗計算
int factorial(int n) {
  if (n == 0) {
    return 1;
  }
 
  return n * factorial(n - 1);
}

int main(void){
    int n, ans;

    printf("Please enter an integer greater than or equal to 0: ");    
    scanf("%d", &n);
    ans = factorial(n);
    printf("%d!=%d\n", n, ans);

    return 0;
}
*/
 
/*//組合せの計算
int combination(int n, int r) {
    if (r == 0 || r == n) {
        return 1;
    } else if (r == 1) {
        return n;
    }
 
    return combination(n - 1, r) + combination(n - 1, r - 1);
}
 
int main(void) {
    int n, r;

    while(n < r) {
        printf("Please input n and r (nCr)\n");
        printf("n: ");  scanf("%d", &n);
        printf("r: ");  scanf("%d", &r);
    }
 
    printf("%dC%d = %d\n", n, r, combination(n, r));
 
    return 0;
}
*/

int fibonacci(int n) {
    if (n == 0) {
        return 0;
    } else if (n == 1) {
        return 1;
    } else {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}
 
int main(void) {
    int i;
    int n;
 
    printf("Please enter an integer greater than or equal to 0: ");
    scanf("%d", &n);

    printf("F_%d = %d\n", n, fibonacci(n));
 
    return 0;
}
