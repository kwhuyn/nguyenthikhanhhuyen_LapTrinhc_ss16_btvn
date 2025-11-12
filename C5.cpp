#include<stdio.h>
#include <string.h>

int main() {
    char str[] = "XIN CHAO"; 
    int count = 0;

    for (int i = 0; i < strlen(str); i++) {
        if (str[i] != ' ' && (i == 0 || str[i - 1] == ' ')) {
            count++;
        }
    }

    printf("Chuoi: %s\n", str);
    printf("So tu trong chuoi la: %d\n", count);

    return 0;
}




