#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	printf("Nhap chuoi ky tu: ");
	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = 0;
	printf("\nChuoi vua nhap la: %s",str);
	printf("\nChuoi dao nguoc la: ");
	for(int i = strlen(str) - 1; i >= 0; i--){
		printf("%c", str[i]);
	}

}
