#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: Sum()
// Description: Write a recursive program which accept number from user and display below pattern.
// Input: Integer
// Output: Integer, Char
// Author: Samarth Devram Shelke
// Date: 15/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input: 879
// Output: 24
/////////////////////////////////////////////////////////////////////////////////////////////////////

int Sum(int iNo)
{
    static int iSum = 0;
    if(iNo != 0)
    {
        iSum = iSum + (iNo % 10);

        Sum(iNo / 10);
    }

    return iSum;
}

int main()
{   
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("%d", iRet);
    
    return 0;
}