#include<stdio.h>
#include<string.h>

#define M 1000005

unsigned long long st[M];
int top;

void push(unsigned long long x){
	st[top] = x;
	top++;
} 

void pop(){
	if(top == 0){
		printf("Empty\n");
	}else{
		top--;
	}
}

void query(){
	if(top == 0){
		printf("Anguei!\n");
	}else{
		printf("%llu\n", st[top-1]);
	}
}

void size(){
	printf("%d\n", top);
}

int main(){
	int T;
	scanf("%d", &T);
	
	while(T--){
		int n;
		scanf("%d", &n);
		top = 0;
		
		while(n--){
			char op[10];
			scanf("%s", op);
			
			if(strcmp(op, "push") == 0){
				unsigned long long x;
				scanf("%llu", &x);
				push(x);
			}
			else if(strcmp(op, "pop") == 0){
				pop();
			}
			else if(strcmp(op, "query") == 0){
				query();
			}
			else if(strcmp(op, "size") == 0){
				size();
			}
		}
	}
	return 0;
}
