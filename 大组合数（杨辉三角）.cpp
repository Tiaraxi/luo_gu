#include<stdio.h>

#define MOD 1000000007

long long dp[5005];

int main(){
	int n, m;
	int i, j;
	
	scanf("%d %d", &n, &m);
	dp[0] = 1;
	for(i = 0; i <= n; i++){
		for(j = i; j >= 1; j--){
			dp[j] = (dp[j] + dp[j - 1]) % MOD;
		}
	}
	
	printf("%lld", dp[m]);
	
	return 0;
}
