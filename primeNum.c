
#include <stdio.h>
#include <stdlib.h>

int main() {
    int res, n, count;

    res = scanf("%d", &n);
    count = 0;

    for ( int i = n-1; i > 1; i-- ) {
        if ( n % i == 0 ) {
           printf("division is: %d\n", i);
           count++;	   
	}
        return 0;
    }
  
    if (count == 0) {
       printf("It's a prime number.\n");
    }

    if (count > 0) {
       printf("It isn't a prime number.\n");
    }    
    return 0;
}
