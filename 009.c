#include<stdio.h>

int main() {
        int c, i;
	int chars[26];

	for (i=0; i<26; i++)
		chars[i] = 0;

	while ((c = getchar()) != EOF) {
		if (('a' <= c) && (c <= 'z'))
			++chars[c-'a'];
	}

	for (i=0; i<26; i++) {
		printf("%c: %d", 'a'+i, chars[i]);
                for (int g=0; g<chars[i]; g++)
			printf("-");
		printf("\n");
	}
}

