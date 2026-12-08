#include <stdio.h>

int main()
{
    int a;
    scanf("%d", &a);
    int i = 2;
    while (a != 1){
        if (a % i == 0){
            int cnt = 0;
            while (a % i == 0){
                a /= i;
                ++cnt;
            }
            printf("%d\t cnt:%d\n", i, cnt);
        }
        ++i;
    }
}