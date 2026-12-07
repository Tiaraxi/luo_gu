#include<stdio.h>

int main(){
	char s[64];
	int x;
	
	scanf("%d", &x);
	scanf("%s", &s);
	
	int r = 0;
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
	printf("%d", r);
	
	return 0;
}
