#include<stdio.h>

int main(){
	int n;
	int a[1000005];
	int i, q;
	
	scanf("%d", &n);
	for(i = 1; i <= n; i++){
		scanf("%d", &a[i]);
	}
	scanf("%d", &q);
	
	while(q != 0){
		printf("%d ", q);
		q = a[q];
	}
	
	return 0;
}
