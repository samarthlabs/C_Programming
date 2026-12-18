#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: Diplay()
// Description: Write a recursive program which accept number from user and display below pattern.
// Input: Integer
// Output: Integer, Char
// Author: Samarth Devram Shelke
// Date: 15/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input: 5
// Output: 5    *    4     *     3     *     2     *      1      *
/////////////////////////////////////////////////////////////////////////////////////////////////////

void Display(int iNo)
{
    static char iCnt = 0;
    if(iNo > iCnt)
    {
        printf("%d\t*\t",iNo);
        iNo--;
        Display(iNo);
    }
}

int main()
{   
    int iValue = 0;
    printf("Enter Number: ");
    scanf("%d", &iValue);
    Display(iValue);
    
    return 0;
}