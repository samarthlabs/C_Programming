#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: Diplay()
// Description: Draw stack layout of each program separately.
// Input: Integer
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 15/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input: 5
// Output: 5    4    3    2    1
/////////////////////////////////////////////////////////////////////////////////////////////////////

void Display(int iNo)
{
    static int iCnt = 1;
    if(iCnt <= iNo)
    {
        printf("%d\t",iCnt);
        iCnt++;
        Display(iNo);
    }
}

int main()
{   
    int iValue = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    Display(iValue);
    
    return 0;
}