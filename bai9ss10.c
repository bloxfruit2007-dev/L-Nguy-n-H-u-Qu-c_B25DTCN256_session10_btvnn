#include <stdio.h>
void bubbleSort(int a[], int n) {
    int i, j, temp, swapped;
    for (i = 0; i < n - 1; i++) {
        swapped = 0;
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped) break; 
    }
}
int binarySearch(int a[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (mid == x) return mid;
        else if (mid < x) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main() {
    int n, i, id;
    int prices[1000];

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &prices[i]);
    }
    scanf("%d", &id);
    if (id >= 0 && id < n) {
        printf("Gia cua san pham voi ma ID %d: %d\n", id, prices[id]);
    } else {
        printf("Khong tim thay san pham voi ma ID %d\n", id);
    }
    bubbleSort(prices, n);
    printf("Danh sach gia san pham sau khi sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%d ", prices[i]);
    }

    return 0;
}
