#include <stdio.h>
int main() {
	int x = 10;
	int* ptr = &x;
	printf("%d\n",*ptr);
	*ptr = 25;
	printf("%d\n", x);
	return 0;
}