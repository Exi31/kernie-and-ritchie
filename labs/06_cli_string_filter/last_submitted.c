#include <stdio.h>
#include <string.h>

int filter_strings(char **arr, int n, int (*predicate)(const char *));          // returns back new length
int is_long(const char *s);
int starts_uppercase(const char *s);
int is_nonempty(const char *s);

int main(int argc, char **argv) {
	if (argc < 2) {
		puts("there is not even a fucking mode. fuck off");
		return -1;
	}

	char **starting_pos = argv + 2;

	if (strcmp(*(argv + 1), "long") == 0) {
		int new_len1 = filter_strings(starting_pos, argc, is_long);
		for (int i = 0; i < new_len1; i++) printf("%s\n", *(starting_pos + i));
	} else if (strcmp(*(argv + 1), "upper") == 0) {
		int new_len2 = filter_strings(starting_pos, argc, starts_uppercase);
		for (int i = 0; i < new_len2; i++) printf("%s\n", *(starting_pos + i));
	} else if (strcmp(*(argv + 1), "nonempty") == 0) {
		int new_len3 = filter_strings(starting_pos, argc, is_nonempty);
		for (int i = 0; i < new_len3; i++) printf("%s\n", *(starting_pos + i));
	} else {
		puts("there are only 3 mode strings: long, upper and nonempty. fuck off");
	}

	return 0;
}

int filter_strings(char **arr, int n, int (*predicate)(const char *)) {
	char **read = arr;
	char **write = arr;

	for (; read < arr + n - 2; read++) {
		if (predicate(*read)) {
			*write = *read;
			write++;
		}
	}

	return (int)(write - arr);
}

int is_long(const char *s) {
	return strlen(s) > 4;
}

int starts_uppercase(const char *s) {
	return *s >= 'A' && *s <= 'Z';
}

int is_nonempty(const char *s) {
	return (int)strlen(s);
}
