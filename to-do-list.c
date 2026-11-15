#include <stdio.h>
#include <stdlib.h>

int foo(int arr){
   int i = 1;
   arr[2] = i;
   &i = 10;

}

int main(){
   int f;	
   int[5] arr = {2, 4, 0, 5, 1};
   f = foo(arr);
   printf("%d:", f);  
}
