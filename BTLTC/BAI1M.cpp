#include <stdio.h>

int tim_max(int *a, int n);
int tim_min(int *a, int n);

int main() {
    int n, a[100];
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", a + i);
    }
    printf("So lon nhat: %d\n", tim_max(a, n));
    printf("So nho nhat: %d\n", tim_min(a, n));
    return 0;
}

int tim_max(int *a, int n) {
    int max = *a;
    for (int i = 1; i < n; i++) {
        if (*(a + i) > max) {
            max = *(a + i);
        }
    }
    return max;
}

int tim_min(int *a, int n) {
    int min = *a;
    for (int i = 1; i < n; i++) {
        if (*(a + i) < min) {
            min = *(a + i);
        }
    }
    return min;
}