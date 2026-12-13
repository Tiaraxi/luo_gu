#include<stdio.h>

// 返回的 r 是一个二进制数（用 long long 存，最多支持 21 位八进制）
// 【调整】改成用数组存，r 变成数组，返回位数 c
int xt(char s[], int x, int r[]){
	int c = 0;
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
		
		// 核心改动：把乘 10 换成乘 8（左移 3 位），把加 d 换成直接拼上 d 的二进制
		r[c] = (d >> 2) & 1;
		r[c + 1] = (d >> 1) & 1;
		r[c + 2] = d & 1;
		c = c + 3;
		 
		//r<<3 = 101000  r 左移 3 位，末尾空出 3 个 0）
            d = 011   （d 的二进制）
            结果 = 101011（把 d 填到空出来的位置）
	}
	return c;
}

void tx(int r[], int c, int x){
	int a[1005];
	int k = 0;
	
	if(c == 0){
		printf("0\n");
		return;
	}
	
	// 核心改动：不再用 % 10 和 / 10，而是用位运算提取二进制位
	// 每次提取 4 位（因为 16 进制是 2^4）
	// 【调整】从数组末尾（最低位）开始，每 4 位合成一个十六进制位
	while(c > 0){
		int v = 0;
		int j;
		for(j = 0; j < 4; j++){
			if(c - 1 - j >= 0){
				v = v + r[c - 1 - j] * (1 << j);
			}
		}
		a[k] = v;
		k++;
		c = c - 4;     // 相当于右移 4 位
	}
	
	int i;
	int st = k - 1;
	while(st > 0 && a[st] == 0){
		st--;
	}
	for(i = st; i >= 0; i--){
		if(a[i] < 10){
			printf("%d", a[i]);
		}
		else{
			printf("%c", 'a' + a[i] - 10);
		}
	}
	printf("\n");
}
