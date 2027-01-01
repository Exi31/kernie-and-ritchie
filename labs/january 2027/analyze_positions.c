
#include <stdio.h>
#include <limits.h>

int analyze_positions(const int *, int, int *);
int positive_mod(int, int);

int main(void) {
	int readings[] = {-1, 29, 30, 0, 60, 5};
	int n = 6;
	int frequency[30];

	int result = analyze_positions(readings, n, frequency);

	for (int i = 0; i < 30; i++) {
		if (*(frequency + i) == 0) continue;

		printf("Position %d: %d\n", i, *(frequency + i));
	}
	printf("Most frequent position: %d\n", result);

	return 0;
}

int analyze_positions(const int *readings, int n, int *frequency) {
	if (n == 0) return -1;

	for (int i = 0; i < 30; i++) frequency[i] = 0;

	int modulo;

	for (int i = 0; i < n; i++) {
		modulo = positive_mod(*(readings + i), 30);
		(*(frequency + modulo))++;
	}

	int highest = 0, best_index = 0;
	for (int i = 0; i < 30; i++) {
		if (*(frequency + i) > highest) {
			highest = *(frequency + i);
			best_index = i;
		}
	}

	return best_index;
}

int positive_mod(int a, int b) {
	int modulo = a % b;

	if (modulo >= 0) return modulo;

	return b + modulo;
}
