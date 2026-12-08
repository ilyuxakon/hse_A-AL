#include <stdio.h>

int main()
{
    char a = 48;
    for (int i = 33; i < 128; ++i){
        a = i;
        printf("%c\n", a);
    }
}