#include<stdio.h>
int main() {
	int i, n, k, toplam = 0;
	scanf_s("%d", &n);
	for (i = 1; i<= n; i++)
	{
		scanf_s("%d", &k);
		toplam = toplam +k;
		
	}
	printf("%d", toplam/n);
	return 0;
}