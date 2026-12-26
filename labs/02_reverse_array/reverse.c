#include <stdio.h>

#define ARR_LENGTH 10

void reverse(int *arr, int n);
void swap(int *a, int *b);

int main(void) {
	int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
	reverse(arr, ARR_LENGTH);

	for (int i = 0; i < ARR_LENGTH; i++) {
		printf("%d ", *(arr + i));
	}
	puts("");

	return 0;
}

void reverse(int *arr, int n) {
	if (n == 0) return;

	for (int i = 0; i < n / 2; i++) {
		swap(arr + i, arr + (n - 1 - i));
	}
}

void swap(int *a, int *b) {
	int temp = *a;
	*a = *b;
	*b = temp;
}
