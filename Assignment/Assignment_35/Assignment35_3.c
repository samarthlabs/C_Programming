#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: Max()
// Description: Write a recursive program which accept string from user and count number of small characters.
// Input: String
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 15/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input: HElloWOrllD
// Output: 5
/////////////////////////////////////////////////////////////////////////////////////////////////////

int Small(char *str)
{
    static int iSmall = 0;

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iSmall++;
        }

        Small(str + 1);
    }

    return iSmall;
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string: ");
    scanf("%[^\n]s", arr);

    iRet = Small(arr);

    printf("%d", iRet);

    return 0;
}