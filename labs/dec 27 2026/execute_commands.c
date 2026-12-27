
#include <stdio.h>

int execute_commands(const char *commands, int *invalid);

int main(int argc, char **argv) {
	if (argc != 2) return -1;
	
	int invalid = 0;
	int accumulator = execute_commands(argv[1], &invalid);

	printf("accumulator = %d, invalid = %d\n", accumulator, invalid);

	return 0;
}

int execute_commands(const char *commands, int *invalid) {
	int accumulator = 0;

	for (; *commands != '\0'; commands++) {
		switch (*commands) {
			case 'i':
			case 'I': {
				accumulator++;
				break;
			}

			case 'd':
			case 'D': {
				accumulator--;
				break;
			}

			case 'r':
			case 'R': {
				accumulator = 0;
				break;
			}

			case 'q':
			case 'Q': {
				return accumulator;
			}

			case ' ':
			case '\t':
			case '\n': {
				continue;
			}

			default:
				(*invalid)++;

		}
	}

	return accumulator;
}
