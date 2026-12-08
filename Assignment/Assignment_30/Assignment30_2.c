#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: Check
// Description: Accept N number from user and accept one another number as NO, return index of first occurrence of that NO.
// Input: Array (Integer), Integer
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 8/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input: 6  
//        66
//        85  66  3  80  93  88
// Output: 1
//
// Input: 6
//        12
//        85   11   3   15   11   111
// Output: -1
/////////////////////////////////////////////////////////////////////////////////////////////////////

int FirstOcc(int Arr[], int iLength, int iNo)
{
   int iCnt = 0;
   for(iCnt = 0; iCnt < iLength; iCnt++)
   {
        if(Arr[iCnt] == iNo)
        {
            return iCnt;
            break;
        }
   }
   return -1;
}

int main()
{   
    int iSize = 0, iCnt = 0, iRet = 0, iValue = 0;
    int *p = NULL;

    printf("Enter number of Elements\n");
    scanf("%d",&iSize);

    printf("Enter the Number: ");
    scanf("%d", &iValue);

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

    iRet = FirstOcc(p, iSize, iValue);

    if(iRet == -1)
    {
        printf("There is no such number");
    }
    else
    {
        printf("First occurrence of number is %d", iRet);
    }

    free(p);
    
    return 0;
}