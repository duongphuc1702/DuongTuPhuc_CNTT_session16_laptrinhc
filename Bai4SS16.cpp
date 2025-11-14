#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	char x;
	int count = 0;
	printf("Nhap chuoi bat ky: ");
	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = 0;
	printf("Chuoi vua nhap la: %s",str);
	printf("\nNhap ky tu can tim: ");
	scanf("%c",&x);
	for(int i = 0; i < strlen(str); i++){
		if(str[i] == x){
			count++;
		}
	}
	printf("\nKy tu %c xuat hien %d lan trong chuoi",x,count);

}
