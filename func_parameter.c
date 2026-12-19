#include <stdio.h>
void addition(int x , int y) {
    int sum = (x + y);
    printf("the sum of %d + %d is = %d\n", x , y , sum);
}
int main()  {
    addition(60,9);
    addition(10,1);
    addition(118,1);
    return 0;
}