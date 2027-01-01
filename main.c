#include <stdio.h>

#define RUNNING 0b001
#define READABLE 0b010
#define WRITABLE 0b100

struct Process {
	int id;
	unsigned int flags;
};

void swap(int* a, int* b) {
	int temp = *a;
	*a = *b;
	*b = temp;
}

int main() {
	int x = 10;
	int y = 5;
	printf("%d\n", x);
	printf("%d\n", y);
	int* ptr = &x;
	printf("%d\n",*ptr);
	*ptr = 25;
	printf("%d\n", x);
	swap(&x, &y);
	printf("%d\n", x);
	printf("%d\n", y);
	struct Process p1;
	p1.id = 101;
	p1.flags = WRITABLE | RUNNING;
	if (p1.flags & WRITABLE) {
		printf("Writable");
	}
	if (p1.flags & READABLE) {
		printf("Readable");
		} 
	p1.flags |= READABLE;
	p1.flags &= ~READABLE;
	return 0;
}