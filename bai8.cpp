#include <stdio.h>
int main(){
	int number = 12345;
	int d1, d2, d3, d4, d5;
	int result;
	
	d1 = number % 10;
	result = result * 0 + d1;
	d2 = (number / 10) % 10;
	result = result * 10 + d2;
	d3 = (number / 100) % 10;
	result = result * 10 + d3;
	d4 = (number / 1000) % 10;
	result = result * 10 + d4;
	d5 = (number / 10000) % 10;
	result = result * 10 + d5;
	
	printf("Thu tu so dao nguoc la: %d", result);
}
