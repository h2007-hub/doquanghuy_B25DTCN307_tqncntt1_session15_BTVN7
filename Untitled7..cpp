#include <stdio.h>

int timKiemNhiPhan(int a[], int n, int x) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;  

        if (a[mid] == x) {
            return mid;  // 
        }
        else if (a[mid] < x) {
            left = mid + 1;  // 
        }
        else {
            right = mid - 1; // 
        }
    }

    return -1; // 
}

int main() {
    int n, x;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    printf("Nhap cac phan tu (da sap xep tang dan):\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int kq = timKiemNhiPhan(a, n, x);

    if (kq != -1)
        printf("Tim thay %d tai vi tri chi so %d", x, kq);
    else
        printf("Khong tim thay %d trong mang", x);

    return 0;
}

