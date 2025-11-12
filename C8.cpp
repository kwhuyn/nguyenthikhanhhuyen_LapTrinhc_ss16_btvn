#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[200];

    printf("Nhap chuoi bat ky: ");
    fgets(str, sizeof(str), stdin); 
    str[strcspn(str, "\n")] = '\0';

    int len = strlen(str);

    for (int i = 0; i < len; i++) {
        if ((i == 0 || str[i - 1] == ' ') && isalpha(str[i])) {
            str[i] = toupper(str[i]);
        }
    }

    printf("Chuoi sau khi viet hoa chu cai dau: %s\n", str);

    return 0;
}




