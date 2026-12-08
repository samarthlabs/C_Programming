#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: DigitsSum
// Description: Accept N number from user and display summation of digits of each number.
// Input: Array (Integer), Integer
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 8/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input: 6
// Elements: 8225  665  3   76  953  858
// Output: 17   17    3     17     21
/////////////////////////////////////////////////////////////////////////////////////////////////////

void DigitsSum(int Arr[], int iLength)
{
   int iCnt = 0, iDigit = 0, iNo = 0, iSum = 0;

   for(iCnt = 0; iCnt < iLength; iCnt++)
   {
        iNo = Arr[iCnt];
        iSum = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo / 10;
        }

        printf("%d\t", iSum);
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

    DigitsSum(p, iSize);

    free(p);
    
    return 0;
}