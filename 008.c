#include<stdio.h>

int main() {
	int c, i, temp;
	int chars[10];
	int symbols[10];

	for (i = 0; i < 10; i++) {
		chars[i] = 0;
		symbols[i] = 0;
	}
        
	i = 0;
	while ((c = getchar()) != EOF) {   
		chars[i] = putchar(c);
	        i++;
	}

	temp = 0;
	for (i = 1; i < 10; i++) {
		if (chars[temp] == chars[i])
			++symbols[temp];
		else if (i == 9) {
			if (temp == 8)
			       break;
		        ++temp;
		        i = temp + 1;
		} else
		      continue;	
	}

	printf("\n");
        for (i = 0; i<10; i++)
	        printf("%d: %d\n", chars[i], symbols[i]);	

}
     			
