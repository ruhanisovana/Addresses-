#include <cs50.h>
#include <stdio.h>

int main(void)
{
    string s = get_string("s: ");
    string *p = &s;
    printf("%p\n", p);
}
