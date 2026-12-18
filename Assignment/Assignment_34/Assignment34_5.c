#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: Multi()
// Description: Write a recursive program which accept number from user and return its factorial.
// Input: Integer
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 15/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input: 879
// Output: 24
/////////////////////////////////////////////////////////////////////////////////////////////////////

int Fact(int iNo)
{
    static int iCnt = 1;
    static int iSum = 1;
    if(iCnt <= iNo)
    {
        iSum = iSum * iCnt;
        iCnt++;
        Fact(iNo);
    }

    return iSum;

}

int main()
{   
    int iValue = 0, iRet = 0;

    printf("Enter Number: ");
    scanf("%d", &iValue);

    iRet = Fact(iValue);

    printf("%d", iRet);
    
    return 0;
}