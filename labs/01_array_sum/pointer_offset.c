#include <stdio.h>

int tong(int *arr, int n);

int main(void) {
	int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

	printf("%d\n", tong(arr, 10));

	return 0;
}

int tong(int *arr, int n) {
	int total = 0;

	for (int i = 0; i < n; i++) total += *(arr + i);

	return total;
}
