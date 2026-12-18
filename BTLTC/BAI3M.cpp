#include <stdio.h>
#include <string.h>

char* tach_ho_ten(char *s, char *ho_lot, char *ten);

int main() {
    char s[100], ho_lot[100], ten[50];
    printf("Nhap ho va ten: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    
    tach_ho_ten(s, ho_lot, ten);
    printf("Ho lot: %s\n", ho_lot);
    printf("Ten: %s\n", ten);
    return 0;
}

char* tach_ho_ten(char *s, char *ho_lot, char *ten) {
    int len = strlen(s);
    int vi_tri = -1;
    for (int i = len - 1; i >= 0; i--) {
        if (*(s + i) == ' ') {
            vi_tri = i;
            break;
        }
    }
    if (vi_tri == -1) {
        *ho_lot = '\0';
        strcpy(ten, s);
    } else {
        for (int i = 0; i < vi_tri; i++) {
            *(ho_lot + i) = *(s + i);
        }
        *(ho_lot + vi_tri) = '\0';
        strcpy(ten, s + vi_tri + 1);
    }
    return ten;
}