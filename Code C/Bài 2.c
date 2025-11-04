#include <stdio.h>

int main(){
	int x,y;
	printf("Nhap so nguyen x: ");
	scanf("%d",&x);
	printf("Nhap so nguyen y: ");
	scanf("%d",&y);
	printf("Tong: %d\n",x+y);
	printf("Hieu: %d\n",x-y);
	printf("Tich: %d\n",x*y);
	printf("Thuong: %.2f\n",(float)x/y);
	printf("Phan du: %d\n",x%y);
	printf("So sanh: ");
	if(x>y){
		printf("x>y");
	}else if(x<y){
		printf("x<y");
	}else{
		printf("x=y");
	}
	return 0;
}
