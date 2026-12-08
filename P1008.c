#include <stdio.h>  //枚举 + 标记数组去重 + 循环拆位

int main(){
    int a;
    for(a = 123; a <= 329; a++){
        int b = 2 * a, c = 3 * a;
        int used[10] = {0};
        int ok = 1;
        int nums[3] = {a, b, c};
        
        for(int i = 0; i < 3 && ok; i++){
            int x = nums[i];
            while(x > 0){
                int d = x % 10;
                if(d == 0 || used[d]){
				    ok = 0; 
					break; 
			    }
                used[d] = 1;
                x /= 10;
            }
        }
        
        if(ok){
        	printf("%d %d %d\n", a, b, c);
		}
    }
    return 0;
}
