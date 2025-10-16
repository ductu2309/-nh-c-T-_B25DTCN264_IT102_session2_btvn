#include <stdio.h>
int main(){
	//Khai bao bien
	int a = 10;
	int b = 20;
	float c = 3.16;
	// Tinh tong kieu float
	float tong_float = a + b + c;
	// Tinh tong nguyen (kieu int)
	int tong_int = a + b + (int)c;
	// Ket qua
	printf("float tong là: %f\n",tong_float);
	printf("int tong là: %d\n",tong_int);
}
