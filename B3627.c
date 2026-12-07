#include<stdio.h>

int main(){
	long long n;
	scanf("%lld", &n);
	
	long long left = 1, right = 100000;
	long long ans;
	
	while(left <= right){
		long long mid = left + (right - left) / 2;
		
		if(mid *mid *mid <= n){
			left = mid + 1;
			ans = mid;
		}else{
			right = mid - 1;
		}
	}
	printf("%d", ans);
	
	return 0;
}
