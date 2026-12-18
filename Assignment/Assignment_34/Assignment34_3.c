#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: Strlen()
// Description: Write a recursive program which accept string from user and count number of characters.
// Input: String
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 15/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input: 879
// Output: 24
/////////////////////////////////////////////////////////////////////////////////////////////////////

int Strlen(char *str)
{
    if(*str != '\0')
    {
        return 1 + Strlen(str + 1);
    }

}

int main()
{   
    char arr[20];
    int iRet = 0;

    printf("Enter String: ");
    scanf("%s", arr);

    iRet = Strlen(arr);

    printf("%d", iRet);
    
    return 0;
}