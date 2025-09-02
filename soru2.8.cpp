#include<stdio.h>
int main() {
	int saat, dakika, saniye,toplam;	
	scanf_s("%d %d %d", &saat, &dakika, &saniye);

	toplam = saat*3600 + dakika*60 + saniye;
	printf("saniye%d", toplam);
return 0;
}