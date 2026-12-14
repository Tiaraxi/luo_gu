#include<stdio.h>

int gcd(int x, int y){
	int r;
	do{
		r = x % y;
		x = y;
		y = r; 
	}while(r != 0);
	
	return x;
}

int main(){
	int x, y;
	int p, q, c = 0;
	
	scanf("%d %d", &x, &y);
	
	for(p = x; p <= y; p += x){
		if((x*y) % p == 0){
			q = (x*y) / p;
			if(gcd(p, q) == x){
				c++;
			} 
		}
	}
	printf("%d\n", c);
	
	return 0;
}
