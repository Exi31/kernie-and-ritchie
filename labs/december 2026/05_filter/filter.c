#include <stdio.h>

int filter(int *arr, int n, int (*predicate)(int));
int is_even(int x);
int is_positive(int x);
int is_nonzero(int x);

int main(void) {
	int arr1[] = {1, 2, 3, 4, 5};
	int arr2[] = {-2, 3, 0, -1, 5};
	int arr3[] = {0, 1, 0, 2, 0};

	int new_len1 = filter(arr1, 5, is_even);
	int new_len2 = filter(arr2, 5, is_positive);
	int new_len3 = filter(arr3, 5, is_nonzero);

	for (int i = 0; i < new_len1; i++) printf("%d ", *(arr1 + i));
	puts("");

	for (int i = 0; i < new_len2; i++) printf("%d ", *(arr2 + i));
	puts("");

	for (int i = 0; i < new_len3; i++) printf("%d ", *(arr3 + i));
	puts("");

	return 0;
}

int is_even(int x) {
	return x % 2 == 0;
}

int is_positive(int x) {
	return x > 0;
}

int is_nonzero(int x) {
	return x != 0;
}

int filter(int *arr, int n, int (*predicate)(int)) {
	int *read = arr;
	int *write = arr;

	for (; read < arr + n; read++) {
		if (predicate(*read)) {
			*write = *read;
			write++;
		}
	}

	return (int)(write - arr);
}
