#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: Range
// Description: Accept N number from user and accept one Range, Dispaly all elements from that range
// Input: Array (Integer), Integer
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 8/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input: 6  
// Start: 60
// End:   90
// Elements: 85  66  3  80  93  88
// Output: 66  76  88
//
// Input: 6
// Start: 30
// End:   50
//        85   66   3   76   93   88
// Output: 
/////////////////////////////////////////////////////////////////////////////////////////////////////

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
   int iCnt = 0;

   for(iCnt = 0; iCnt < iLength; iCnt++)
   {
    if(Arr[iCnt] >= iStart && Arr[iCnt] <= iEnd)
    {
        printf("%d\t", Arr[iCnt]);
    }
   }
   
}

int main()
{   
    int iSize = 0, iCnt = 0, iValue1 = 0, iValue2 = 0;
    int *p = NULL;

    printf("Enter number of Elements\n");
    scanf("%d",&iSize);

    printf("Enter the Starting point: ");
    scanf("%d", &iValue1);

    printf("Enter the Ending point: ");
    scanf("%d", &iValue2);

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

    printf("Elements within the range are:\n");

    Range(p, iSize, iValue1, iValue2);

    free(p);
    
    return 0;
}