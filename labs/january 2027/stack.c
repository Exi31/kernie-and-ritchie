
#include <stdio.h>

#define MAX_CAPACITY 100

static double stack[MAX_CAPACITY];
static int current_i = 0;

int push(double value);
int pop(double *out);
int peek(double *out);
int is_empty(void);
int is_full(void);
int size(void);
void clear(void);
void print_stack(void);



int main(void) {
	push(10);
	push(20);
	push(30);

	double out;
	pop(&out);
	printf("OUT: %.2lf\n", out);
	print_stack();

	double top;
	peek(&top);
	printf("\nTOP OF THE STACK: %.2lf\n", top);
	print_stack();

	char *stack_state = is_empty() ? "EMPTY" : "NOT EMPTY";
	printf("\n%s\n", stack_state);

	stack_state = is_full() ? "FULL" : "NOT FULL";
	printf("%s\n", stack_state);

	printf("Size of current stack: %d\n", size());

	clear();
	print_stack();
	printf("Size of current stack: %d\n", size());

	return 0;
}



int push(double value) {
	if (current_i == MAX_CAPACITY) return 0;

	*(stack + current_i++) = value;

	return 1;
}

int pop(double *out) {
	if (is_empty()) return 0;

	*out = *(stack + --current_i);

	return 1;
}

int peek(double *out) {
	if (is_empty()) return 0;

	*out = *(stack + current_i - 1);

	return 1;
}

int is_empty(void) {
	if (current_i == 0) return 1;
	
	return 0;
}
int is_full(void) {
	if (current_i == MAX_CAPACITY) return 1;

	return 0;
}
int size(void) {
	return current_i;
}
void clear(void) {
	current_i = 0;
}

void print_stack(void) {
	printf("Your stack: ");
	for (int i = 0; i < current_i; i++) printf("%.2lf ", *(stack + i));
	printf("\n\n");
}
