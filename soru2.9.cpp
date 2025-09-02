#include<stdio.h>
int main() {
	double saat=0, dakika=0;
	scanf_s("%lf %lf", &saat, &dakika);

	saat = saat * 30;
	dakika = dakika * 6;
	printf("%lf", saat - dakika + dakika/12);
return 0;

}