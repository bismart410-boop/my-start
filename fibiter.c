#include<stdio.h>
#include<stdlib.h>

unsigned long long fibiter(unsigned n){
  unsigned long long first = 0ull, second = 1ull; 
  int idx;
  if (n == 0) return 0ull;
  for (idx = 2; idx <= n; ++idx){
    unsigned long long tmp = second;
    second = second + first;
    first = tmp; }
  return second;}

int main(){
  unsigned long long f;
  unsigned x; 
  int res;
  res = scanf("%u", &x);
  if (res != 1){
    printf("%s\n", "Wrong input"); }
  f = fibiter(x);
  printf("%llu\n", f); 
  return 0; }
