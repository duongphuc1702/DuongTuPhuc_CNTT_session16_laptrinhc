#include<stdio.h>
#include<math.h>
#include<string.h>

int main(){
	char str[100];
	printf("Nhap chuoi :");
	fgets(str,100,stdin);
	str[strcspn(str,"\n")]=0;
	printf("\n Chuoi vua nhap :%s",str);
	printf("\n Do dai cua chuoi la %d",strlen(str));
	

}

