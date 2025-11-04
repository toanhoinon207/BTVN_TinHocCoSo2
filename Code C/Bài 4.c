#include <stdio.h>
#include <math.h>

int main(){
	float x,a,b;
	printf("Nhap so thuc x: ");
	scanf("%f",&x);
	a=sqrt(x);
	b=pow(x,3);
	printf("Can bac 2: %.2f\n",a);
	printf("Luy thua: %.2f",b);
	return 0;
}
