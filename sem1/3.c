#include <stdio.h>

int main()
{
    int cnt = 0;
    int a;
    long long b = 0;
    scanf("%d", &a);
    if (a == 0){
        printf("Ne nado nol\n");
        return 0;
    }
    for (int i = 1; i * i <= a; ++i){
        if (a % i == 0){
            printf("%d\n", i);
            ++cnt;
            b += i;
            if (a / i != i){
                printf("%d\n", a / i);
                ++cnt;
                b += a / i;
            }
        }
    }
    printf("\n%d\n\n%d", cnt, b);
}