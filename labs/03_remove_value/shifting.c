#include <stdio.h>

int remove_value(int *arr, int n, int target);

int main(void) {
	int arr[] = {1, 2, 3, 2, 4, 2, 5};
	int new_len = remove_value(arr, 7, 2);

	for (int i = 0; i < new_len; i++) {
		printf("%d ", *(arr + i));
	}
	puts("");

	return 0;
}

int remove_value(int *arr, int n, int target) {
	for (int i = 0; i < n; i++) {
		if (*(arr + i) == target) {
			for (int j = i; j < n - 1; j++) {
				*(arr + j) = *(arr + j + 1);
			}

			n--;
			i--;
		}
	}

	return n;
}
