
#include <stdio.h>

int main(void) {
	int c;

	while ((c = getchar()) != EOF) {
		putchar(c);
		while (c == ' ') {
			c = getchar();
			if (c != ' ' && c != EOF) putchar(c);
		}
	}

	return 0;
}

