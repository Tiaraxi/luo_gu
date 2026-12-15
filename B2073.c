#include<stdio.h>

int main(){
	int a, b, n;
	
	scanf("%d %d %d", &a, &b, &n);
	
	int r = a % b; 
	int d = 0;
	int i;
	
	for(i = 1; i <= n; i++){
		r *= 10;
		d = r / b;
		r = r % b;
	}
	printf("%d", d);
	return 0;
}
