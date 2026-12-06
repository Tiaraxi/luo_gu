#include<stdio.h>

int main(){
	int n;
	scanf("%d", &n);
	
	int a[200] = {0};
	int s[200] = {0};
	a[0] = 1;
	
	int i, j;
	
	for(i = 1; i <= n; i++){
		int carry = 0;
		for(j = 0; j < 200; j++){
			int x = a[j] * i + carry;
			a[j] = x % 10;
			carry = x / 10;
		}
		
		carry = 0;
		for(j = 0; j < 200; j++){
			int y = s[j] + a[j] + carry;
			s[j] = y % 10;
			carry = y / 10;
		}
	}
	
	int start = 199;
	while(start > 0 && s[start] == 0){
		start--;
	}
	for(j = start; j >= 0; j--){
		printf("%d", s[j]);
	}
	printf("\n");
	return 0;
}
