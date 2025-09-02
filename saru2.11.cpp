#include<stdio.h>
int main(){
	int n,x;
	scanf_s("%d %d", &n, &x);	
	printf("%d %d", x/n+1, x%n+1);
	return 0;
}
