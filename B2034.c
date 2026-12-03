#include<stdio.h>

int main(){
	int i, n;
	long long sum = 1;
	
	scanf("%d", &n);
	for(i = 0; i < n; i++){
		sum *= 2;
	}
	
	printf("%lld", sum);
	return 0;
}
