
#include <stdio.h>

int collect_divisors(const int *arr, int n, int target, int *out);

int main(void) {
	int arr[] = {-1, 2, 3};
	int out[3];

	int accepted = collect_divisors(arr, 3, 12, out);

	for (int i = 0; i < accepted; i++) printf("%d ", *(out + i));
	puts("");

	return 0;
}

int collect_divisors(const int *arr, int n, int target, int *out) {
	int accepted = 0;

	for (int i = 0; i < n; i++) {
		if (*(arr + i) == -1) break;
		else if (*(arr + i) <= 0 || target % *(arr + i) != 0) continue;
		else {
			*(out + accepted) = *(arr + i);
			accepted++;
		}
	}

	return accepted;	
}
