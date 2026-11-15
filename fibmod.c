#include<stdio.h>
#include<stdlib.h>

unsigned long long fib(unsigned n){
	unsigned long long first = 0ull, second = 1ull;
	int idx;
	if (n == 0) return 0ull;
	for (idx = 2; idx<=n; ++idx){
		unsigned long long tmp = second;
		second = second + first;
		first = tmp; }
	return second; }

unsigned fibmod(unsigned long long F, unsigned m){
	return F % m; }


int main(){
	unsigned long long f;
	unsigned x, m;
	int res;
	res = scanf("%u%u", &x, &m);
	if (res != 2){
		printf("%s\n", "Wrong input");
                abort(); }
	f = fib(x);
	printf("The %llx is the %u fibonacci number\n", f, x);
	printf("Last number: %u\n", fibmod(f, m));
	return 0; }
