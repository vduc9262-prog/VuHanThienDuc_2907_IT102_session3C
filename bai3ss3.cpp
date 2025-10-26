#include<stdio.h>
#include <math.h>
int main () {

        float R , perimeter,area;
        printf("ban kinh =");
        scanf("%f",&R);

        
        perimeter = 2* M_PI *R;
        printf("chu vi hinh tron =%.2f \n ",perimeter);

        area = M_PI *pow(R,2) ;
        printf("dien tich hinh tron = %.2f \n",area);
        return 0;
}
