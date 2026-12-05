#include<stdio.h>

int a[1000005];     //不要开小了；全局数组不容易栈溢出  

int main(){
	int i, q;
	
	a[1] = 0;
	
	scanf("%d", &q);
	
	for(i = 0; i < q; i++){
		int t;
		scanf("%d", &t);
		
		if(t == 1){
			int x, y;
			scanf("%d %d", &x, &y);
			a[y] = a[x];    //逻辑要对应； 
			a[x] = y;
		}
		else if(t == 2){
			int x;
			scanf("%d", &x);
			printf("%d\n", a[x]);
		}
		else{
			int x;
			scanf("%d", &x);
			if(a[x] != 0){
				a[x] = a[a[x]];   // 跳过 x 后面那个
			}
		}
	}
	return 0;
}
