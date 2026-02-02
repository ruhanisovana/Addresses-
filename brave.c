#include <stdio.h>
#include <string.h>

int main(void)
{
    char *d = "willing";
    char *b = "wings";

    if (strcmp(d , b) == 0)
    {
        printf("%p\n", &d);
        printf("%p\n", &b);
        printf("successful");
        return 0;
    }
    else
    {
        printf("unsuccessful");
        return 1;
    }
}
