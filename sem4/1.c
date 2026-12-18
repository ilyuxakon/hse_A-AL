#include <stdio.h>
#include <stdlib.h>

int palindrome(const char *s)
{
    char *sb = (char*)s;
    while (*sb != '\0')
    {
        ++sb;
    }
    --sb;
    while (sb > s && *sb == *s)
    {
        ++s;
        --sb;
    }
    return *(sb + 1) == *(s - 1);
}

char* strtok(const char *s, const char *delims)
{
    if (delims == NULL)
    {
        return NULL;
    }
    static char *st = NULL;
    if (s != NULL)
    {
        st = (char*)s;
    }
    if (*st == '\0')
    {
        return NULL;
    }
    int flag = 1;
    while (flag)
    {
        flag = 0;
        for (int i = 0; *(delims + i) != '\0'; ++i)
        {
            if (*st == *(delims + i))
            {
                ++st;
                flag = 1;
            }
        }
    }
    char *start = st;
    for (; *st != '\0'; ++st)
    {
        for (int i = 0; *(delims + i) != '\0'; ++i)
        {
            if (*st == *(delims + i)){
                *st = '\0';
                ++st;
                return start;
            }
        }
    }
    return start;
}

char** split(const char *s, const char *token)
{
    char **ret = (char**)calloc(2, sizeof(char*));
    if (ret == NULL)
    {
        return NULL;
    }
    char *new_line = strtok(s, token);
    int ret_size = 2 * sizeof(ret[0]);
    int i = 0;
    ret[i++] = new_line;
    while ((new_line = strtok(NULL, token)) != NULL)
    {
        if (i + 1 >= ret_size)
        {
            ret_size *= 2;
            ret = (char**)realloc(ret, ret_size);
            if (ret == NULL)
            {
                return NULL;
            }
        }
        ret[i++] = new_line;
    }
    ret[i] = NULL;
    return ret;
}

int main(){
    // char s[] = "";
    // printf("%d", palindrome(s));

    // char *a = strtok("ABCDABC", "FASDASD");
    // if (a == NULL){
    //     printf("%d", -1);
    // }
    // else{
    //     printf("%s", a);
    // // }
    // char **b = split("A B C D    E F   G0", " ");
    // for (int i = 0; i < sizeof(b) / sizeof(b[0]) - 1; ++i){
    //     printf("%s", b[i]);
    // }
    // char string[] = "A string\tof ,,tokens\nand some  more tokens";
    // char seps[]   = " ,\t\n";
    // char *token;
    // printf( "Tokens:\n" );

    // // Establish string and get the first token:
    // token = strtok( string, seps ); // C4996
    // // Note: strtok is deprecated; consider using strtok_s instead
    // while( token != NULL )
    // {
    //     // While there are tokens in "string"
    //     printf( "%s\n", token );

    //     // Get next token:
    //     token = strtok( NULL, seps ); // C4996
    // }
    // char new_string[] = "a\n\nb\n\nc     d\t,,,\tc";

    // printf( "\nTokens:\n" );

    // // Establish string and get the first token:
    // token = strtok( new_string, seps ); // C4996
    // // Note: strtok is deprecated; consider using strtok_s instead
    // while( token != NULL )
    // {
    //     // While there are tokens in "string"
    //     printf( "%s\n", token );

    //     // Get next token:
    //     token = strtok( NULL, seps ); // C4996
    // }
    char S[] = "Hello brand\tnew\nword";
    char **A = split(S, " \n\t");
    for (int i = 0; A[i] != NULL; ++i)
    {
        printf("%s\n", A[i]);
    }
}