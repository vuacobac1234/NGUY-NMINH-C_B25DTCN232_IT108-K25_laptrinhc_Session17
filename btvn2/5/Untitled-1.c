#include <stdio.h>
#include <string.h>
int main() {
    char str1[100], str2[100];
    int i, same = 1;
    printf("Nhập chuỗi thứ nhất: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = 0;
    printf("Nhập chuỗi thứ hai: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = 0;
    if (strlen(str1) != strlen(str2)) {
        same = 0;
    } else {
        for (i = 0; str1[i] != '\0'; i++) {
            char c1 = str1[i];
            char c2 = str2[i];
            if (c1 >= 'A' && c1 <= 'Z') c1 += 32;
            if (c2 >= 'A' && c2 <= 'Z') c2 += 32;
            if (c1 != c2) {
                same = 0;
                break;
            }
        }
    }
    if (same) {
        printf("Giống nhau\n");
    } else {
        printf("Khác nhau\n");
    }
    return 0;
}