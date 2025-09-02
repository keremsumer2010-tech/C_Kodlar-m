#include<stdio.h>
int main() {
	int a, b, köse_yazisi, i = 1;
	scanf_s("%d%d", &a, &b);

	for (i; i <= 5; i++) {
		scanf_s("%d", &köse_yazisi);
		printf("yakýnlý=%d\n", köse_yazisi - a * b);
	}


	return 0;

}