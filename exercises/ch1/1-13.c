
#include <stdio.h>

int main(void) {
	int c, count;
	int freq[21] = {0};

	count = 0;

	while ((c = getchar()) != EOF) {
		if (c == ' ' || c == '\n' || c == '\t') {
			freq[count]++;
			count = 0;
		} else {
			count++;
		}
	}

	printf("%-7s | %s\n", "Length", "Frequency");
	for (int i = 1; i < 21; i++) {
		printf("%7d | ", i);

		for (int j = 0; j < freq[i]; j++) printf("*");

		puts("");
	}

	return 0;
}
