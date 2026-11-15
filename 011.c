#include <stdio.h>
 
#define MAXLINE 1000

int get_line(char line[]);
int copy(int i, char to[], char from[]);

int main() {
        int len;
	int t = 0;
	char line[MAXLINE];
	char text[MAXLINE];

	while ((len = get_line(line)) > 0) {
		t = copy(t, text, line);
	}

        printf("\n%s\n", text);
        return 0;
}

int get_line(char s[]) {
	int c, i;

	for (i=0; i<MAXLINE-1 && (c=getchar()) != EOF && c != '\n'; i++)
		s[i] = c;

	i--;
	if (s[i] == '\t' || s[i] == ' ') {	
                while (s[i] == '\t' || s[i] == ' ') {
			printf("There is a white space!\n");
                        i--;
			printf("One decrement is done..\n");
		}
        }

	i++;
	if (c == '\n') {
		s[i] = '\n';
		i++;
	}	

	s[i] = '\0';
	return i;
}

int copy(int t, char to[], char from[]) {
	int i = 0;

	if (from[i] == '\n')
		i++;

	while ( (to[t] = from[i] ) != '\0') {
		i++;
	        t++;	
	}
	return t;
}

