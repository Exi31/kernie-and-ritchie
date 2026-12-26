#include <stdio.h>

int tong(int *arr, int n);

int main(void) {
	int arr[11] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

	printf("%d\n", tong(arr, 10));

	return 0;
}

int tong(int *arr, int n) {
	int total = 0;

	for (; n > 0; arr++) {
		total += *arr;
		n--;
	}

	return total;
}
