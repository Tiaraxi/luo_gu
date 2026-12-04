#include<stdio.h>

int main(){
	int b[1000005], a[1000005];
	int n, m;
	int i, j;
	
	scanf("%d %d", &n, &m);
	for(i = 0; i < n; i++){
		scanf("%d", &a[i]);
	} 
	for(i = 0; i < n; i++){
		b[i] = a[n - i];
	}
	
	for(i = 0; i < m; i++){
		int q;
		scanf("%d", &q);
		
		int left = 0, right = n - 1;
		int mid = left + (left + right) / 2;
		int ans = -1;
		
		while(left <= right){
			if(b[mid] == q){
				ans = mid + 1;
			}
			else if(b[mid] < left){
				left = mid + 1;
			}
			else{
				right = mid - 1;
			}
		}
		printf("%d", n + 1 - ans);
	}
	return 0;
}
