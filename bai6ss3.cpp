#include <stdio.h>
int main (){
	float base, height, area;
	printf ("nhap do dai canh day");
	scanf("%f", &base);
	printf ("nhap chieu cao");
	scanf("%f",&height);
	area=(base * height) /2;
	printf ("dien tich tam giac: %2f\n",area); 
	return 0; 
} 

