#include <stdio.h>
#include <math.h>

int main(){
	float a = 5, b = 6, c = 7;
	
	float S= (sqrt(pow(a,2)+pow(b,2)))/(c+1)+(a*b)/c-sqrt(abs(a-b)+pow(c,2));
	
	printf("Bieu thuc S bang: %.2f", S);
}	
