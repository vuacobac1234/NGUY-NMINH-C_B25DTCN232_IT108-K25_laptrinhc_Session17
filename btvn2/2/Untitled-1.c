#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    int choice;
    printf("Menu:\n");
    printf("1. Chuyen chuoi sang CHU HOA\n");
    printf("2. Chuyen chuoi sang chu thuong\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);
    printf("Nhap chuoi: ");
    scanf(" %[^\n]", str); 
    int len = strlen(str);
    if (choice == 1) {
        for (int i = 0; i < len; i++) {
            if (str[i] >= 'a' && str[i] <= 'z') {
                str[i] = str[i] - 32;
            }
        }
        printf("Chuoi sau khi chuyen: %s\n", str);
    } else if (choice == 2) {
        for (int i = 0; i < len; i++) {
            if (str[i] >= 'A' && str[i] <= 'Z') {
                str[i] = str[i] + 32; 
            }
        }
        printf("Chuoi sau khi chuyen: %s\n", str);
    } else {
        printf("Lua chon khong hop le!\n");
    }
    return 0;
}