#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;
/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: Digits
// Description: Accept N number from user and display all such numbers which contains 3 digits in it.
// Input: Array (Integer), Integer
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 8/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input: 6
// Elements: 8225  665  3   76  953  858
// Output: 665  953  858
/////////////////////////////////////////////////////////////////////////////////////////////////////

void Digits(int Arr[], int iLength)
{
   int iCnt = 0, iDigit = 0, iNo = 0;
   for(iCnt = 0; iCnt < iLength; iCnt++)
   {
        iNo = Arr[iCnt];
        iDigit = 0;

        while(iNo != 0)
        {
            iDigit++;
            iNo = iNo / 10;
        }

        if(iDigit == 3)
        {
            printf("%d ", Arr[iCnt]);
        }
   }
}

int main()
{   
    int iSize = 0, iCnt = 0, iRet = 0;
    int *p = NULL;

    printf("Enter number of Elements\n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    Digits(p, iSize);

    free(p);
    
    return 0;
}