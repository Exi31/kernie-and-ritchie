
#include <stdio.h>

char *my_strcat(char *dest, const char *src);

int main(void) {
	char dest[100] = "hello, ";
	char src[] = "world";

	my_strcat(dest, src);
	printf("%s\n", dest);

	return 0;
}

char *my_strcat(char *dest, const char *src) {
	char *start = dest;

	while (*dest != '\0') dest++;

	while (*src != '\0') {
		*dest = *src;
		dest++;
		src++;
	}
	*dest = '\0';

	return start;
}
