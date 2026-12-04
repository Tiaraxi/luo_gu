#include <stdio.h>

int a[1000005];

int main(){
    int n, m, i;
    scanf("%d %d", &n, &m);
    for(i = 0; i < n; i++) scanf("%d", &a[i]);

    for(i = 0; i < m; i++){
        int q;
        scanf("%d", &q);

        int left = 0, right = n - 1, ans = -1;

        while(left <= right){
            int mid = left + (right - left) / 2;

            if(a[mid] <= q){
                if(a[mid] == q) ans = mid + 1;
                left = mid + 1;
            }
            else{
                right = mid - 1;
            }
        }

        printf("%d\n", ans);
    }
    return 0;
}
