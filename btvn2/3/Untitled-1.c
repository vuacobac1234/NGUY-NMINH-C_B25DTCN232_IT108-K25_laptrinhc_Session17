#include <stdio.h>
#include <string.h>
int main() {
    char str1[100];
    char str2[100];
    printf("Nhập chuỗi thứ nhất: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = 0; 
    printf("Nhập chuỗi thứ hai: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = 0;
    strcat(str1, str2); 
    printf("Chuỗi sau khi nối: %s\n", str1);
    return 0;
}