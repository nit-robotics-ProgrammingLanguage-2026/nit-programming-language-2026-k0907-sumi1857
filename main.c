#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[]);

int main(void)
{
    char str[100];
    if (fgets(str, sizeof(str), stdin) != NULL)
    {
        // 改行文字を除去
        str[strcspn(str, "\r")] = '\0';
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
    /* TODO: 大文字小文字同一視・英数字以外無視の回文判定 */
    int left = 0;
    int right = strlen(str) - 1;

    while(left<right)
    {
       while(left<right && !isalnum(str[left]))
        {
            left++;
        }
        while(left<right && !isalnum(str[right]))
        {
            right--;
        }

        if (tolower(str[left]) != tolower(str[right]))
        {
            return 0;
        }

        left ++;
        right --;
    }
               
    return 1;
}
