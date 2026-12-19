#include <stdio.h>
int calculate(int x, int y){
return (x + y);

}
int main()  {
    int result1 = calculate(5,3);
    int result2 = calculate(60,9);
    int result3 = calculate(50,50);
    printf("result is :%d\n",result1);
    printf("result is :%d\n", result2);
    printf("result is :%d\n",result3);
    return 0;
}