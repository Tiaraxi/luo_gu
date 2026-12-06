#include<stdio.h>

int main(){
	int n;
	scanf("%d", &n);
	
	int a[32];
	int c = 0;
	
	if(n == 0){
		printf("0\n");
		return 0;
	}
	
	while(n > 0){
		a[c] = n % 2;
		c++;
		n /= 2;
	}
	 
	int i;
	for(i = c - 1; i >= 0; i--){
		printf("%d", a[i]);
	}
	printf("\n");
	
	return 0;
}
