#include <stdio.h>
#include <string.h>

char* sang_chu_thuong(char *s);
char* sang_chu_hoa(char *s);

int main() {
    char s[100];
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    
    printf("Chuoi chu thuong: %s\n", sang_chu_thuong(s));
    printf("Chuoi chu HOA: %s\n", sang_chu_hoa(s));
    return 0;
}

char* sang_chu_thuong(char *s) {
    char *p = s;
    while (*p != '\0') {
        if (*p >= 'A' && *p <= 'Z') {
            *p = *p + 32;
        }
        p++;
    }
    return s;
}

char* sang_chu_hoa(char *s) {
    char *p = s;
    while (*p != '\0') {
        if (*p >= 'a' && *p <= 'z') {
            *p = *p - 32;
        }
        p++;
    }
    return s;
}