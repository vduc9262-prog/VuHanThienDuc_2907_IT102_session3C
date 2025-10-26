#include <stdio.h>
int main (){
	int n, sum =0;
	printf ("nhap so nguyen co 4 chu so: ") ;
	scanf ("%d",&n);
	sum = (n/1000) +((n/100)% 10 ) + ((n/10) % 10) +(n%10);
	printf("S = %d\n", sum);
	return 0; 
	
	 
} 

