#include <stdio.h>

int main() {
    int a = 1, b = 1;
    int i, pos;
    int q, p;
    int n;
    
    scanf("%d", &n);
    
    for (i = 1; ; i++) {
        if (n == a) {
            if (i % 2 == 0) printf("1/%d", i);
            else printf("%d/1", i);
            return 0;
        }
        if (n == b && a != b) {
            if (i % 2 == 0) printf("%d/1", i);
            else printf("1/%d", i);
            return 0;
        }
        if (a < n && n < b) {
            break;
        }
        a += i;
        b += i + 1;
    }
    
    pos = n - a + 1;
    
    if (i % 2 == 0) {
        q = pos;
        p = i + 1 - pos;
    } else {
        q = i + 1 - pos;
        p = pos;
    }
    
    printf("%d/%d", q, p);
    return 0;
}
