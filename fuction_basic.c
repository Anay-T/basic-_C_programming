#include <stdio.h>
void myfunction(char name[] , int age)   {
    printf("HELLO %s.. I GUESS YOU ARE %d YEARS OLD...\n",name ,age);

}
int main() {
    myfunction("ram",10);
    myfunction("shyam",20);
    myfunction("hari",30);
    return 0;
}