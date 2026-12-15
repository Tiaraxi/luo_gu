#include <stdio.h>
#define M 1000005

char st[M];
int top;

int match(char left, char right){
	if(left == '(' && right == ')'){
		return 1;
	}
	if(left == '{' && right == '}'){
		return 1;
	}
	if(left == '[' && right == ']'){
		return 1;
	}
	return 0;
}

int main(){
	int n;
	scanf("%d", &n);
	
	while(n--){
		char s[M];
		scanf("%s", s);
		
		top = 0;
		int ok = 1;
		
		int i;
		for(i = 0; s[i] != '\0'; i++){
			if(s[i] == '(' || s[i] == '{' || s[i] == '['){
				st[top] = s[i];
				top++;
			}
			else{
				if(top == 0 || !match(st[top-1], s[i])){
					ok = 0;
					break;
				}
				top--;
			}
		}
		if(ok && top == 0){
			printf("YES\n");
		}
		else{
			printf("NO\n");
		}
	}
	return 0;
}
