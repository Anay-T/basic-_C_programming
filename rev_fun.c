#include <stdio.h>
int main()  {
    int n = 89;
    int revn = 0;
    while(n)  {
        revn = revn*10 + n%10;
        n /=10;
    }
    printf("REVERSE OF THAT NUMBER IS %d",revn);
    return 0;
}