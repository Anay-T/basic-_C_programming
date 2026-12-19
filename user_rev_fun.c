#include <stdio.h>
int main()  {
    int i;
    int revi = 0;
    printf("ENTER A POSITIVE NUMBER AND PRESS ENTER :");
    scanf("%d",&i);
    while(i !=0)  {
        revi = revi * 10 + i % 10;
        i /= 10;
    }
    printf("REVERSE NUMBER IS :%d\n",revi);
    return 0;
}