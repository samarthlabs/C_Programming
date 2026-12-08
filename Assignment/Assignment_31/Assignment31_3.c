#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;
/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: Difference
// Description: Accept N number from user and return the difference between largest and smallest number.
// Input: Array (Integer), Integer
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 8/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input: 6
// Elements: 85  66  3  80  93  88
// Output: 90 (93 - 3)
/////////////////////////////////////////////////////////////////////////////////////////////////////

int Difference(int Arr[], int iLength)
{
   int iCnt = 0, iMin = Arr[0], iMax = Arr[0];
   for(iCnt = 0; iCnt < iLength; iCnt++)
   {
        if(Arr[iCnt] <= iMin)
        {
            iMin = Arr[iCnt];
        }

        if(Arr[iCnt] >= iMax)
        {
            iMax = Arr[iCnt];
        }

   }
   return iMax - iMin;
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

    iRet = Difference(p, iSize);

    printf("Difference Number is %d", iRet);

    free(p);
    
    return 0;
}