#include <stdio.h>

int main()
{
    int a, b;
    scanf("%d", &a);
    scanf("%d", &b);
    while (b != 0){
        int c = b;
        b = a % b;
        a = c;
    }
    printf("%d", a);
}