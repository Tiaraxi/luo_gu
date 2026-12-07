#include<stdio.h>

int main(){
	int a[64];
	int c = 0;
	int n, x;
	
	scanf("%d", &n);
	scanf("%d", &x);
	
	if(n == 0){
		printf("0\n");
		return 0;
	}
	
	while(n > 0){
		a[c] = n % x;
		c++;
		n /= x;
	}
	
	int i;
	for(i = c - 1; i >= 0; i--){
		if(a[i] < 10){
			printf("%d", a[i]);
		}
		else{
			printf("%c", 'A' + a[i] - 10);
		}
	}
	printf("\n");
	
	return 0;
}
