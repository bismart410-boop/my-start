#include <stdio.h>
#include <stdlib.h>

unsigned long long fibArr(unsigned n){
        unsigned long long first = 1ull, second = 2ull, tmp;
	unsigned long long array[n] = {0};
	int idx;

	if (n == 0) return 0ull;
        for ( idx = 0; idx < n; idx++){
	    tmp = second;
	    second = second + first;
	    array[idx] = second;
	    first = tmp;  }
        return array;   }	


int converter_to_naf(unsigned n, unsigned long long fibArr){
        int constant = n;
	int naf[constant] = { };
	int k;
	for ( k -= 1; k != -1; k-- ){
	    naf[k] = 1;
            if ((fibArr[k] > fibArr[k-1]) && (naf[k] == 1)) { naf[k-1] = 0; } ;
            if ((fibArr[k-1] > fibArr[k-2]) && (naf[k-1] == 0)) ? naf[k-2] = 1 : naf[k-2] = 0 ;  }
	return naf; }


int main(){
    unsigned n, naf;
    unsigned long long arr;
    printf("Input a position number: ");
    scanf("%u", &n);
    arr = fibArr(n); 
    printf("\n fibonacci numbers %llu", arr);
    naf = converter_to_naf(n, arr);
    printf("Not a JSON-format: %u", naf);  }

