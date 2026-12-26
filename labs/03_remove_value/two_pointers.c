#include <stdio.h>

int remove_value(int *arr, int n, int target);

int main(void) {
	int arr[] = {1, 2, 2, 3, 2, 4, 2, 5};
	int new_len = remove_value(arr, 8, 2);

	for (int i = 0; i < new_len; i++) {
		printf("%d ", *(arr + i));
	}
	puts("");

	return 0;
}

int remove_value(int *arr, int n, int target) {
	int *read = arr;
	int *write = arr;

	while (n > 0) {
		if (*read != target) {
			*write = *read;
			write++;
		}

		read++;
		n--;
	}

	return (int)(write - arr);
}
