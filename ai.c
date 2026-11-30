#include <stdio.h>
#include <string.h>

int is_palindrome(char str[]);

int main(void)
{
    char str[100];

    if (fgets(str, sizeof(str), stdin) != NULL)
    {
        str[strcspn(str, "\n")] = '\0';

        if (is_palindrome(str))
        {
            printf("OK");
        }
        else
        {
            printf("NG");
        }
    }

    return 0;
}

int is_palindrome(char str[])
{
    int left = 0;
    int right = strlen(str) - 1;

    while (left < right)
    {
        if (str[left] != str[right])
        {
            return 0;
        }

        left++;
        right--;
    }

    return 1;
}
