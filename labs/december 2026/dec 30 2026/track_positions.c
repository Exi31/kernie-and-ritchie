
#include <stdio.h>
#include <limits.h>

unsigned int track_positions(const int *readings, int n);

int main(void) {
	const int readings[] = {INT_MIN, INT_MAX, 32, 33, 34, -33, 32, -1, -2, -3, 0, 1, 5, 5, 5};
	unsigned int result = track_positions(readings, 15);

	printf("0x%08X\n", result);

	return 0;
}

unsigned int track_positions(const int *readings, int n) {
	unsigned int result = 0u;
	unsigned int bit_position;
	int k;

	for (int i = 0; i < n; i++) {
		k = *(readings + i);

		bit_position = (k % 32) >= 0 ? k % 32 : 32 + (k % 32);
		result |= (1u << bit_position);
	}

	return result;
}
