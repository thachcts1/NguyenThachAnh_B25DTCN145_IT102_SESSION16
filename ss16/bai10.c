//Khai báo và gán giá tr? cho 1 chu?i b?t k?, vi?t chuong trình in ra t?t c? các ký t? và s? l?n xu?t hi?n c?a t?ng ký t?.

#include <stdio.h>
#include <string.h>
	int main(){
		char arr[100];
		int count[256] = {0}; //mang ki tu acsi
		
		printf("Nhap chuoi: ");
		fgets(arr, sizeof(arr),stdin);
		
		//duyet qua mang
		
		for(int i = 0; i < strlen(arr); i++){
			count[(unsigned char) arr[i]]++;
		}	
			//in ket qua 
				for(int i = 0; i < 256; i++){
					if(count[i] > 0){
					printf("%c: %d \n", i, count[i]);
					}
				}
	
	return 0;
	}
