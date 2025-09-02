#include <stdio.h>
int main() {
	int kenar, alan, hacim;
	scanf_s("%d", &kenar);
	alan = kenar * kenar * 6;
	hacim = alan / 6 * kenar;
	printf("%d %d", alan, hacim);
	return 0;
}