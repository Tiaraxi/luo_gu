#include <stdio.h>

int main() {
    long long bx, by, hx, hy;
    
    scanf("%lld %lld %lld %lld", &bx, &by, &hx, &hy);
    
    bx++; by++; hx++; hy++;
    
    long long dp[30][30] = {0}; 
    int blocked[30][30] = {0};  

    blocked[hx][hy] = 1;
    
    int dx[] = {-2, -1, 1, 2, 2, 1, -1, -2};
    int dy[] = {1, 2, 2, 1, -1, -2, -2, -1};
    for (int i = 0; i < 8; i++) {
        int nx = hx + dx[i];
        int ny = hy + dy[i];

        if (nx >= 1 && nx <= 25 && ny >= 1 && ny <= 25) {
            blocked[nx][ny] = 1;
        }
    }

    dp[1][1] = 1;
    
    for (int i = 1; i <= bx; i++) {
        for (int j = 1; j <= by; j++) {
            if (i == 1 && j == 1) continue;
            
            if (blocked[i][j]) {
                dp[i][j] = 0; 
            } else {
                dp[i][j] = dp[i-1][j] + dp[i][j-1];
            }
        }
    } 

    printf("%lld\n", dp[bx][by]);
    
    return 0;
}
