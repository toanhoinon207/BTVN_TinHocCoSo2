#include <stdio.h>
#include <string.h>

int main(){
	char str[100];
	printf("Nhap 1 chuoi ky tu: ");
	gets(str);
	printf("Do dai cua chuoi la: %d\n",strlen(str));
	int a=strcmp(str,"hello");
	if(a>0){
		printf("Chuoi vua nhap lon hon 'hello'.");
	}else if(a<0){
		printf("Chuoi vua nhap nho hon 'hello'.");
	}else{
		printf("Chuoi vua nhap bang 'hello'.");
	}
	return 0;
}
