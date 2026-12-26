
#include <stdio.h>
#include <string.h>

int strend(const char *s, const char *t);

int main(void) {
	const char *s = "abc";
	const char *t = "abd";

	const char *message = strend(s, t) ? "ok" : "nope";
	printf("%s\n", message);

	return 0;
}

int strend(const char *s, const char *t) {
	if (strlen(s) < strlen(t)) return 0;
	size_t gap = strlen(s) - strlen(t);

	s += gap;

	while (*t != '\0' && *s == *t) {
		s++;
		t++;
	}
	
	return *s == '\0';
}
