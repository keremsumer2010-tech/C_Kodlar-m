#include<stdio.h>
int main() {
	int a, b;
	scanf_s("%d %d", &a, &b);
	if (a == b)
		printf("eþit");
	else if (a%b == 0)
		printf(" % d |% d", b, a);
	else
		printf("belirsiz");
	return 0;

}