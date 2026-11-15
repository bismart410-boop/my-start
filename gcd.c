#include <stdio.h>
#include <stdlib.h>
#include <assert.h>


int iabs(int x) { return (x < 0) ? -x : x; }

int eu_mod(int x, int y){
  int r;
  assert(y != 0);
  r = x % y;
  if (r < 0) r += iabs(y);
  return r;
}

int gcd(int x, int y){
  int q;
  q = eu_mod(x, y);
  return (q == 0) ? iabs(y) : gcd(y, q);
}

int main(){
  int a, b, g, res;
  printf("Input a and b: ");
  res = scanf("%d%d", &a, &b);
  if ((res != 2) || (b == 0)){
    printf("%s\n", "Wrong!\n");
    abort(); 
}

g = gcd(a, b); 
printf("%d\n", g);
return 0; 
}
