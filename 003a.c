#include<stdio.h>

int main () 
{
          int c;
       	int bl, nl, tb;
	bl = 0, nl = 0, tb = 0;
	while (( c = getchar()) != EOF){
		if (c == '\n') 
			++nl;
		if (c == '\t')
			++tb;
		if (c == ' ')
			++bl;
         }
	printf("%d%d%d", bl, nl, tb);
}
