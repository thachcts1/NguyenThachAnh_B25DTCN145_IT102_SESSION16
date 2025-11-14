#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Dep trai co gi sai";
    int count = 0;
    int i;

    printf("Chuoi da khai bao: %s\n", str);

   
    for (i = 0; i < strlen(str); i++) {
      
        if (str[i] != ' ' && (str[i+1] == ' ' || str[i+1] == '\0')) {
            count++;
        }
    }

    printf("So tu trong chuoi: %d\n", count);

    return 0;
}

