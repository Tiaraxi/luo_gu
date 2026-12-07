#include<stdio.h>

int gcd(long long x, long long y){
	long long r;
	do{
		r = x % y;
		x = y;
		y = r;
	}while(r != 0);
	
	return x;
}

int main(){
	long long a, b;
	scanf("%lld %lld", &a, &b);
	
	long long g, q;
	g = gcd(a, b);
	q = (a * b) / g;
	
	printf("%lld %lld", g, q);
	return 0;
}
