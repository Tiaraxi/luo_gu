#include<stdio.h>

int main(){
	int n, r;
	
	scanf("%d %d", &n, &r);
	
	if(n == 0){
		printf("0=0(base%d)", r);
		return 0;
	}
	
	int a[64];
	int c = 0;
	int tn = n;
	while(n != 0){
		a[c] = n % r;
		n /= r;
		
		if(a[c] < 0){
			a[c] -= r;
			n += 1;
		}
		c++;
	}
	
	int i;
	
	printf("%d=", tn);
	for(i = c-1; i >= 0; i--){
		if(a[i] < 10){
			printf("%d", a[i]);
		}else{
			printf("%c", 'A' + a[i] - 10);
		}
	}
	printf("(base%d)", r);
	
	return 0;
}
