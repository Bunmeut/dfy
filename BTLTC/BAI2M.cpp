#include <stdio.h>

int sap_xep_tang(int *a, int n);
int sap_xep_giam(int *a, int n);
int in_mang(int *a, int n);

int main() {
    int n, a[100];
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", a + i);
    }
    sap_xep_tang(a, n);
    printf("Day tang dan: ");
    in_mang(a, n);
    
    sap_xep_giam(a, n);
    printf("Day giam dan: ");
    in_mang(a, n);
    return 0;
}

int sap_xep_tang(int *a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(a + i) > *(a + j)) {
                int temp = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = temp;
            }
        }
    }
    return 0;
}

int sap_xep_giam(int *a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(a + i) < *(a + j)) {
                int temp = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = temp;
            }
        }
    }
    return 0;
}

int in_mang(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));
    }
    printf("\n");
    return 0;
}