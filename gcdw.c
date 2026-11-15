#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

int gcd(int x, int y){
    int tmp;
    while ( y != 0){
       tmp = x; 
       x = y;
       y = tmp % y;
    }
    return x;
}


int main(){
  int a, b, g, res;
  printf("Input a and b: ");
  res = scanf("%d%d", &a, &b);
  g = gcd(a, b);
  printf("%d\n", g);
}
