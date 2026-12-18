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
// Input: 6
// Output: a    b    c    d    e    f
/////////////////////////////////////////////////////////////////////////////////////////////////////

void Display(int iNo)
{
    static char iCnt = 'a';
    if(iCnt <= ('a' + iNo - 1))
    {
        printf("%c\t",iCnt);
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