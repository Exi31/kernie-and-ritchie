
#include <stdio.h>

unsigned int setbits(unsigned int x, int p, int n, unsigned int y);

int main(void) {
	unsigned int x = 0xaau, y = 0x55u;
	int p = 3, n = 4;

	printf("%#x\n", setbits(x, p, n, y));

	return 0;
}

unsigned int setbits(unsigned int x, int p, int n, unsigned int y) {
	y &= ~0u >> (32 - n);
	y <<= (p - n + 1);

	unsigned int mask = ~((~0u >> (32 - n)) << (p - n + 1));
	x &= mask;

	return x + y;
}
