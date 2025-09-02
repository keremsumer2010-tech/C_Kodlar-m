#include<stdio.h>
int main() {
	int x;
	scanf_s("%d",&x);
	if (x % 2 == 0)
		printf("çift");
	else
		printf("tek");
	return 0;
}