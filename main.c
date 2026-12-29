#include <stdio.h>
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
	swap(x, y);
	printf("%d\n", x);
	printf("%d\n", y);
	return 0;
}