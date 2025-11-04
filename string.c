#include <stdio.h>
#include <string.h>
int main()
{
    char s[100], t[100];
    scanf("%s\n", s);
    scanf("%s", t);
    int length = strlen(s);
    int length2 = strlen(t);
    printf("%d %d\n", length, length2);
    printf("%s %s\n", s, t);

    return 0;
}