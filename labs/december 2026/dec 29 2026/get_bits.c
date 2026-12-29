
#include <stdio.h>

unsigned int getbits(unsigned int x, int p, int n);

int main(void) {
	unsigned int x = 0xffu;
	int p = 5, n = 3;

	printf("%u\n", getbits(x, p, n));

	return 0;
}

unsigned int getbits(unsigned int x, int p, int n) {
	x >>= (p - n + 1);

	unsigned int mask = ~0U >> (32 - n);
	x &= mask;

	return x;
}

