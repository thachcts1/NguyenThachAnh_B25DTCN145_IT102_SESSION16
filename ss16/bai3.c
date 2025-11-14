#include<stdio.h>
#include<string.h>
#include<math.h>

int main() {
    char str[100];    
    char temp;        
    int i, j;

    strcpy(str, "a b c d e");

    int len = strlen(str);

    for (i = 0, j = len - 1; i < j; i++, j--) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }

    printf("Chuoi dao nguoc la: %s\n", str);
   
   
   return 0;
	}
