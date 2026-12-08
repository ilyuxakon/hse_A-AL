#include <stdio.h>

// void F(int a)
// {
//     for (int i = 0; i < 32; ++i){
//         printf("%d", (int)((a >> i) & 1));
//     }
//     printf("\n");
//     for (int i = 31; i >= 0; --i){
//         printf("%d", (int)((a >> i) & 1));
//     }
//     printf("\n");
// }

void F2(int a)
{   if (a == 0){
        printf("0\n0");
        return;
    }
    int x = 1;
    for (int i = 0; i < 9; x *= 10, ++i){
        if (a / x == 0) break;
        printf("%d\n", (a / x) % (10));
    }
    printf("\n");
    x = 1e8;
    for (int i = 0; i < 9; x /= 10, ++i){
        if (a / x == 0) continue;
        printf("%d\n", (a / x) % (10));
    }
    printf("\n");
}

int main()
{
    int a;
    scanf("%d", &a);
    // F(a);
    F2(a);
}