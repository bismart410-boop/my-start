#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
int main(){
  int a, b, p, q;
  
  void read_input(int *a, int *b){
    printf("Input a and b: ");
    
    int nitems;
    nitems = scanf("%d%d", a, b);

    if((nitems != 2)||(*b == 0)){
      printf("Wrong!\n");
    }
    abort();
  }  

  read_input(&a, &b);
  assert(b != 0);
  p = a / b;
  q = a % b;
  printf("p: %d, q: %d\n", p, q);
}
