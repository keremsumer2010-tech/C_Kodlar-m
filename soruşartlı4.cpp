#include<stdio.h>
int main() {
	int a, b, c, d,toplam;
	scanf_s("%d %d %d %d %d", &a, &b, &c, &d);
	toplam = a%10 + b%10 + c%10 + d%10;
	if (toplam == a ||toplam== b ||toplam== c || toplam==d){
		if (toplam == a)
			printf("%d", a);
		else if (toplam == b)
			printf("%d", b);
		else if (toplam == c)
			printf("%d", c);
		else
			printf("%d", d);
	}
	else printf("0");
return 0;
}