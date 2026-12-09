#include<stdio.h>

int main(){
	int  a, n, m, x;
	scanf("%d %d %d %d", &a, &n, &m, &x);
	
	int up[35], down[35], p[35];
	int k;
	
	for(k = 0; k <= m; k++){
		up[1] = a, down[1] = 0; p[1] = a;
		up[2] = k, down[2] = k; p[2] = a;
		
		int i;
		for(i = 3; i < n; i++){
			up[i] = up[i - 1] + up[i - 2];
			down[i] = up[i - 1];
			p[i] = p[i - 1] + up[i] - down[i];
		}
		
		up[n] = up[n - 1] + up[n - 2];
        down[n] = p[n-1];      
        p[n] = 0; 
		             
		if(down[n] == m){
			printf("%d\n", p[x]);
			break;
		}
	}
	
	return 0;
}
