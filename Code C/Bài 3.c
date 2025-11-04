#include <stdio.h>

int main(){
	int a,b;
	printf("Nhap so nguyen a: ");
	scanf("%d",&a);
	printf("Nhap so nguyen b: ");
	scanf("%d",&b);	
	if(a>0&&b>0){
		printf("Ca 2 so a va b lon hon 0.\n");
	}else{
		printf("Ca 2 so a va b khong lon hon 0.\n");
	}
	if(a%2==0||b%2==0){
		printf("Co it nhat 1 trong 2 so la so chan.");
	}else{
		printf("Khong co so nao la so chan.");
	}
	return 0;
}
