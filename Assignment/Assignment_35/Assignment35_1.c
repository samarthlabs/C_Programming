#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: WhiteSpace()
// Description: Write a recursive program which accept string from user and count white spaces.
// Input: String
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 15/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input: HE LLo WOr lD
// Output: 3
/////////////////////////////////////////////////////////////////////////////////////////////////////

int WhiteSpace(char *str)
{
    static int iCount = 0;
    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
        WhiteSpace(str);
    }

    return iCount;
}

int main()
{   
    char arr[20];
    int iRet = 0;

    printf("Enter the String: ");
    scanf("%[^\n]s", arr);

    iRet = WhiteSpace(arr);

    printf("%d", iRet);
    
    return 0;
}