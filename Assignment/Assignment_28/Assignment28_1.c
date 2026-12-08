#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////
//
// Function Name: Difference
// Description: Accept N numbers from user and return difference between summation of even elements and summation of odd elements.
// Input: Array (Integer)
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 8/12/2026
//
/////////////////////////////////////////////////////////////////////
// Input: 6  
//    85  66  3  80  93  88
// Output: 53  (234 - 181)
/////////////////////////////////////////////////////////////////////

int Difference(int Arr[], int iLength)
{
   int iEven = 0, iOdd = 0, iCnt = 0;

   for(iCnt = 0; iCnt < iLength; iCnt++)
   {
        if(Arr[iCnt] % 2 == 0)
        {
            iEven = iEven + Arr[iCnt];
        }
        else
        {
            iOdd = iOdd + Arr[iCnt];
        }
   }

   return iEven - iOdd;
}

int main()
{   
    int iSize = 0, iRet = 0, iCnt = 0;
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


    printf("Result is %d", iRet);

    free(p);
    
    return 0;
}