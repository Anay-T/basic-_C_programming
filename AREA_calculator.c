#include <stdio.h>


int main()   {
    int i;
    float r,l,b,area;
    printf("AREA CALCULATOR\n");
    printf("CHOOSE 1 TO 2 IN GIVEN OPTION\n");
    printf("1.circle\n 2.rectangle\n");
    scanf("%d",&i);
    switch (i)  {
        case 1: 
        printf(" ENTER A RADIUS:");
        scanf("%f",&r);
        area = 3.14 * r *r;
        printf(" AREA :%.2f\n",area);
        break;
        case 2:
        printf("ENTER A LENGTH AND BREDTH");
        scanf("%f %f ",&l , &b);
        area = l * b;
        printf("AREA : %.2f\n",area);
        break;

    }
    return 0;
}