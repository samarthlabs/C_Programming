#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: Small()
// Description: Write a recursive program which accept number from user and return smallest digit.
// Input: Integer
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 15/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input: 87983
// Output: 3
/////////////////////////////////////////////////////////////////////////////////////////////////////

int Small(int iNo)
{
    static int iSmall = 0;

    if(iNo != 0)
    {
        if((iNo % 10) < iSmall)
        {
            iSmall = iNo % 10;
        }

        Small(iNo / 10);
    }

    return iSmall;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter Number: ");
    scanf("%d", &iValue);

    iRet = Small(iValue);

    printf("%d", iRet);

    return 0;
}