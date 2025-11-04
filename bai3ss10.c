#include <stdio.h>

int main() {
    int n, x, i, found = 0;
    int a[1000]; 
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    scanf("%d", &x);
  
    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("%d\n", i);  
            found = 1;
            break;             
        }
    }

    if (!found) {
        printf("Khong tim thay\n");
    }

    return 0;
}
