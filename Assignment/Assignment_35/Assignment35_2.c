#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: Max()
// Description: Write a recursive program which accept number from user and return largest digit.
// Input: Integer
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 15/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input: 87983
// Output: 9
/////////////////////////////////////////////////////////////////////////////////////////////////////

int Max(int iNo)
{
    static int iMax = 0;

    if(iNo != 0)
    {
        if((iNo % 10) > iMax)
        {
            iMax = iNo % 10;
        }

        Max(iNo / 10);
    }

    return iMax;
}

int main()
{   
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Max(iValue);

    printf("%d", iRet);
    
    return 0;
}