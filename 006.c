#include <stdio.h>

int main() {
	int c, i, g, nc, word;
	int words[10];
        nc = 0;

	for (i = 0; i < 10; i++) 
		words[i] = 0;
        
	i = -1;
	while((c = getchar()) != EOF) 
	        if ((c == ' ') || (c == '\n') || (c == '\t')) {
		       i++;
		       words[i] = nc;
                       nc = 0;
               } else { 
		       ++nc;
	       }

        for (i = 0; i < 10; i++) {  
	       word = words[i];

               for (g = 0; g < word; g++)
                      printf("%d %d\n", word, g);
	       printf("\n");
        }	       
}
