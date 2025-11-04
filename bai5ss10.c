#include <stdio.h>

int main() {
    int n, x, i, count = 0;
    int a[1000];
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    scanf("%d", &x);
    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            count++;
        }
    }
    printf("%d\n", count);

    return 0;
}
