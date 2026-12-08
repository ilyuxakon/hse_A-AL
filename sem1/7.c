#include <stdio.h>

int main()
{
    long long a;
    scanf("%lld", &a);
    while (a > 9){
        long long b = 0;
        long long x = 1;
        for (int i = 0; i < 20; ++i, x *= 10){
            b += (a / x) % (10);
        }
        a = b;
    }
    printf("%lld", a);
}