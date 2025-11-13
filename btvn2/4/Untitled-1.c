#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    char ch;
    int i, j;
    printf("Nhập vào một chuỗi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;
    printf("Nhập ký tự cần xóa: ");
    scanf(" %c", &ch);
    j = 0;
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ch) {
            str[j++] = str[i];
        }
    }
    str[j] = '\0';
    printf("Chuỗi sau khi xóa '%c': %s\n", ch, str);
    return 0;
}