#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "3124435467512323547";
    char s;
    int count = 0;

    printf("Chuoi da khai bao: %s\n", str);

    
    printf("Nhap mot so bat ky (0-9): ");
    scanf("%c", &s);

    
    for (int i = 0; i < strlen(str); i++) {
        if (str[i] == s) {
            count++;
        }
    }

    printf("So '%c' xuat hien %d lan trong chuoi.\n", s, count);

    return 0;
}

