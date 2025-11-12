
#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char str[200];
    int letter = 0, digit = 0, special = 0;

    printf("Nhap chuoi bat ky: ");
    fgets(str, sizeof(str), stdin); 

    str[strcspn(str, "\n")] = '\0';

    for (int i = 0; i < strlen(str); i++) {
        if (isalpha(str[i]))
            letter++;
        else if (isdigit(str[i]))
            digit++;
        else if (!isspace(str[i]))
            special++;
    }

    printf("So ky tu la chu cai: %d\n", letter);
    printf("So ky tu la chu so: %d\n", digit);
    printf("So ky tu dac biet: %d\n", special);

    return 0;
}




