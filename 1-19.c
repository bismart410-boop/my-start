#include <stdio.h>

#define MAXLINE 1000

int get_line(char line[]);
void reverse(char s[]);

int main() {
        int len;
        char line[MAXLINE];

        while ((len = get_line(line)) > 0) {
                reverse(line);
        }
        return 0;
}

int get_line(char s[]) {
        int c, i;

        for (i=0; i<MAXLINE-1 && (c=getchar()) != EOF && c != '\n'; i++)
                s[i] = c;

        i--;
        if (s[i] == '\t' || s[i] == ' ') {
                while (s[i] == '\t' || s[i] == ' ')
                        i--;
        }

        i++;
        if (c == '\n') {
                s[i] = '\n';
                i++;
        }

        s[i] = '\0';
        return i;
}


void reverse(char s[]) {
	int i = 0;
	while (s[i] != '\0')
		i++;

	for (; i != -1; i--)
		printf("%c", s[i]);
}
