#include<stdio.h>

long long xt(char s[], int x){
	long long r = 0;
	int i;
	
	for(i = 0; s[i] != '\0'; i++){
		int d;
		if(s[i] >= '0' && s[i] <= '9'){
			d = s[i] - '0';
		}
		else if(s[i] >= 'A' && s[i] <= 'Z'){
			d = s[i] - 'A' + 10;
		}
		else{
			d = s[i] - 'a' + 10;
		}
		r = r * x + d;
	}
	return r;
}

void tx(long long n, int x){
	int a[1005];
	int c = 0;
	
	if(n == 0){
		printf("0\n");
		return;
	}
	
	while(n > 0){
		a[c] = n % x;
		c++;
		n /= x;
	}
	
	int i;
	for(i = c - 1; i >= 0; i--){
		if(a[i] < 10){
			printf("%d", a[i]);
		}
		else{
			printf("%c", 'a' + a[i] - 10);
		}
	}
	printf("\n");
}

int main(){
	char s[1005];
	scanf("%s", s);
	
	long long r = xt(s, 8);
	tx(r, 16);
	
	return 0;
}
