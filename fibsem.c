#include<stdio.h>
#include<stdlib.h>
#include<math.h>

unsigned long long fibsem(unsigned n){
  double phi1 = (1.0 + sqrt(5.0)) / 2.0;
  double phi2 = (1.0 - sqrt(5.0)) / 2.0;
  return round((pow(phi1, n) - pow(phi2, n)) / sqrt(5.0)); }

int main(){
 unsigned x;
 int res;
 unsigned long long f;
 res = scanf("%u", &x);
 if (res != 1){
   printf("%s\n", "Wrong input");
   abort(); }
 f = fibsem(x);
 printf("%llu\n", f);
 return 0; } 
