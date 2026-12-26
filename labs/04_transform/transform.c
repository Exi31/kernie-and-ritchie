#include <stdio.h>
#include <limits.h>

void transform(int *arr, int n, int (*operation)(int));
int square(int x);
int double_value(int x);
int negate(int x);

int main(void) {
	int arr1[] = {1, 2, 3, 4, 5};
	int arr2[] = {1, 2, 3, 4, 5};
	int arr3[] = {1, 2, 3, 4, 5};

	transform(arr1, 5, square);
	transform(arr2, 5, double_value);
	transform(arr3, 5, negate);

	for (int i = 0; i < 5; i++) printf("%d ", *(arr1 + i));
	puts("");

	for (int i = 0; i < 5; i++) printf("%d ", *(arr2 + i));
	puts("");

	for (int i = 0; i < 5; i++) printf("%d ", *(arr3 + i));
	puts("");

	return 0;
}

int square(int x) {
	if (x > INT_MAX / x) return -1;

	return x * x;
}

int double_value(int x) {
	if (x > INT_MAX / 2) return -1;

	return x * 2;
}

int negate(int x) {
	return x * -1;
}

void transform(int *arr, int n, int (*operation)(int)) {
	for (int i = 0; i < n; i++) {
		*(arr + i) = operation(*(arr + i));
	}
}
