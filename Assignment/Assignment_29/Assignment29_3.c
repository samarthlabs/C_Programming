#include<stdio.h>
#include<stdlib.h>


# define TRUE 1
# define FALSE 0

typedef int BOOL;
/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: Check
// Description: Accept N number from user check whether that number contains 11 in it or not.
// Input: Array (Integer)
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 8/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input: 6  
//        85    66      3    80     93      88
// Output: 11 is present
//
// Input: 6
//        85    66     3     80     93      88
// Output: 11 is absent
/////////////////////////////////////////////////////////////////////////////////////////////////////

BOOL Check(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            return TRUE;
        }
    }
    return FALSE;
}

int main()
{   
    int iSize = 0, iCnt = 0, iRet = 0;
    int *p = NULL;
    BOOL bRet = FALSE;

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

    bRet = Check(p, iSize);

    if(bRet == TRUE)
    {
        printf("11 is present");
    }
    else
    {
        printf("11 is absent");
    }

    free(p);
    
    return 0;
}