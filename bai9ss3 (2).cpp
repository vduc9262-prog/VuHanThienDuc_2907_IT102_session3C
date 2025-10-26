#include <stdio.h>
#include <math.h>
int main(){
	float n, A;
	scanf("%f",&n);
	A = 1/((n-1)*n)+1/(n*(n+1))+1/((n+1)*(n+2));
	printf("%f",A);
    return 0;
}
