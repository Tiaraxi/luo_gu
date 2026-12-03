#include<stdio.h>
#include<string.h>

int pal(int a[], int n);

int main(){
	int n;
	char m[300];
	
	scanf("%d", &n);
	scanf("%s", m);
	
	int len = strlen(m);
	int a[300] = {0}, b[300] = {0};
	int i;
	
	for(i = 0; i < len; i++){
		char c = m[len - 1 - i];
		if(c >= 'A'){
			a[i] = c - 'A' + 10;
		}else{
			a[i] = c - '0';
		}
	}
	
	int step = 0;
	
	while(step <= 30){
		if(pal(a, len)){
			printf("STEP=%d", step);
			return 0;
		}
		if(step == 30)break;
		
		for(i = 0;i < len; i++){
			b[i] = a[len - 1 - i];
	    }
		
		int carry = 0;
		for(i = 0;i < len; i++){
		int sum = a[i] + b[i] + carry;
		a[i] = sum % n;
		carry = sum / n;
		}
		
		if(carry > 0){
			a[len] = carry;
			len++;
		}
		step++;
	}
	printf("Impossible!\n");
	
	return 0;
}

int pal(int a[], int len){
	int left = 0;
	int right = len - 1;
	while(left < right){
		if(a[left] != a[right])return 0;
		left++;
		right--;
	}
	return 1;
}
