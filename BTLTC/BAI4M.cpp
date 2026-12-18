#include <stdio.h>
#include <string.h>

char* xoa_khoang_trang(char *s);

int main() {
    char s[200];
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    
    printf("Chuoi sau khi chuan hoa: \"%s\"\n", xoa_khoang_trang(s));
    return 0;
}

char* xoa_khoang_trang(char *s) {
    char *p = s;
    char *q = s;
    while (*p == ' ') {
        p++;
    }
    while (*p != '\0') {
        if (*p == ' ' && (*(p + 1) == ' ' || *(p + 1) == '\0')) {
            p++;
        } else {
            *q = *p;
            q++;
            p++;
        }
    }
    *q = '\0';
    return s;
}