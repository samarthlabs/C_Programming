#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: Display
// Description: Accept N number from user and return frequency of even numbers.
// Input: Array (Integer)
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 8/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input: 6  
//        85  66  3  80  93  88
// Output: 3
/////////////////////////////////////////////////////////////////////////////////////////////////////

void Display(int Arr[], int iLength)
{
   int iCnt = 0, iCount = 0;

   for(iCnt = 0; iCnt < iLength; iCnt++)
   {
        if(Arr[iCnt] % 2 == 0)
        {
            iCount++;
        }
   }
    printf("%d\t", iCount);
}

int main()
{   
    int iSize = 0, iCnt = 0;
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

    Display(p, iSize);

    free(p);
    
    return 0;
}