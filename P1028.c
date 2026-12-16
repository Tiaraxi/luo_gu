#include<stdio.h>

int memo[1005];  

int f(int n){
    if(n == 1){
	    return 1;
    }
    if(memo[n] != 0){
    	return memo[n]; 
	} 
    
    int sum = 1;
    for(int i = 1; i <= n/2; i++){
        sum += f(i);
    }
    memo[n] = sum;  // 存起来
    return sum;
}

int main(){
	int n;
	scanf("%d", &n);
	
	int sum = f(n);
	printf("%d", sum);
	
	return 0;
}
