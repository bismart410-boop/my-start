#include <stdio.h>
 
#define MAXLINE 1000
#define MIN 80

int get_line(void);
void copy(void);

int t = 0;
char line[MAXLINE];
char longer_80[MAXLINE];

int main() {
        int len;
	extern char longer_80[];

	/*first element is  zero */
	while ((len = get_line()) > 0) {
		if (len > MIN) {
			copy();
		}
	}

		printf("Lines length longer than 80: \n%s\n", longer_80);
        return 0;
}

int get_line(void) {
	int c, i;
	extern char line[];

	for (i = 0; i<MAXLINE-1 && (c=getchar()) != EOF && c != '\n'; i++)
		line[i] = c;
	if (c == '\n') {
		line[i] = c;
		i++;
	}
	line[i] = '\0';
	return i;
}

void copy(void) {
	extern char line[], longer_80[];
	extern int t;
        int i = 0;	

	while ( (longer_80[t] = line[i]) != '\0' ) {
		t++;
		i++;
        }
	
}


