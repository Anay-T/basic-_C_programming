#include <stdio.h>
#define max 5
int stack[max]; 
int top = -1;
void push(int item)   
{
    if(top == max - 1)   {
        printf("STACK OVERFLOW!!, CAN NOT INSERT %d\n",item);
    }
       
    else {
        top = top + 1;
        stack[top] = item;
        printf("Element %d pushed successfully\n",item); 
    }
}
int main()    {
    int element;
    printf("ENTER ELEMENT TO PUSH");
    scanf("%d",&element);
    push(element);
    return 0 ;
}