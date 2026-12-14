#include <stdio.h>
#include <string.h>

#define STR_CAPACITY 100

int main(void)
{
    char str[STR_CAPACITY];

    if (scanf("%99s", str) != 1)
    {
        return 1;
    }

    size_t len = strlen(str);
    if (len > 0)
    {
        char *left = str;
        char *right = str + len - 1;

        while (left < right)
        {
            char temp = *left;
            *left = *right;
            *right = temp;
            left++;
            right--;
        }
    }

    printf("%s", str);
    return 0;
}