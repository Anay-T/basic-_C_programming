#include <stdio.h>
int myfunction( int x , int y)  {
    return x + y;
}  
int main()   {
    int resultarr[5];
    resultarr[0] = myfunction(5 , 4);
    resultarr[1] = myfunction(11 , 1);
    resultarr[2] = myfunction(12 , 1);
    resultarr[3] = myfunction( 15 , 15);
    resultarr[4] = myfunction(16 , 16);
    for(int i=0; i<5; i++)
    printf("RESULT%d IS :%d\n", i +1, resultarr[i]);
    return 0;
}