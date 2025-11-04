#include <stdio.h>

int binarySearch(int a[], int n, int x) {
    int left = 0, right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (a[mid] == x) {
            return mid;  
        }
        else if (a[mid] < x) {
            left = mid + 1; 
        }
        else {
            right = mid - 1; 
        }
    }

    return -1; 
}

int main() {
    int n, x, i;
    int a[1000];
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    scanf("%d", &x);

    int index = binarySearch(a, n, x);

    if (index != -1) {
        printf("%d\n", index);
    } else {
        printf("Khong tim thay\n");
    }

    return 0;
}
