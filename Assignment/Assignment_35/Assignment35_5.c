#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: Reverse()
// Description: Write a recursive program which accept number from user and return its reverse number.
// Input: Integer
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 15/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input: 523
// Output: 325
/////////////////////////////////////////////////////////////////////////////////////////////////////

int Reverse(int iNo)
{
    static int iRev = 0;

    if(iNo != 0)
    {
        iRev = (iRev * 10) + (iNo % 10);

        Reverse(iNo / 10);
    }

    return iRev;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter Number: ");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("%d", iRet);

    return 0;
}