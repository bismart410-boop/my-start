#include <stdio.h>
#define MAXLINE 1000

int get_line(int n);
void copy(void);

char line[MAXLINE];
char text[MAXLINE];
int t = 0;

int main() {
        extern char text[];
	int len;
 	int n = getchar() - '0';

	while ( (len = get_line(n)) > 0) {
		copy();
	}

	printf("\n%s\n", text);
	return 0;
}

int get_line(int n) {
	extern char line[];
	int c, i, col;
	col = 0;

        for (i=0; i<MAXLINE && (c=getchar()) != EOF && c != '\n'; i++) {
                if (c == '\t') {
                        while ((col % n) != 0) {
                                line[i] = ' ';
                                i++;
                                col++;
                        }
			line[i] = ' ';

		} else {
			line[i] = c;
			col++;
		}
                
        }

        if (c == '\n') {
                line[i] = '\n';
                i++;
        }
        line[i] = '\0';
        return i;
}

void copy(void) {
	extern char line[], text[];
        int i = 0;
	while( (text[t] = line[i]) != '\0') {
		i++;
		t++;
	}
}
