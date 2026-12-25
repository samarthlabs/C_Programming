#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: DisplayPrime()
// Description: Write a program which displays all elements which are prime from singly linear linked list.
// Input: Integer
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 23/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input linked list : | 11 | -> | 28 | -> | 17 | -> | 41 | -> | 6 | -> | 89 |
// Output: 6    28
/////////////////////////////////////////////////////////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int data;
    struct node * next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void InsertFirst(PPNODE head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> next = NULL;
    newn -> data = iNo;

    if(*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn -> next = *head;
        *head = newn;
    }

}

void Display(PNODE head)
{
    printf("Elements of the Linked list are: \n");

    while(head != NULL)
    {
        printf("| %d | -> ",head -> data);
        head = head -> next;
    }
    printf("NULL\n");
}

BOOL Prime(int iNo)
{
    int iCnt = 0;

    if(iNo <= 1)
    {
        return FALSE;
    }

    for(iCnt = 2; iCnt <= iNo/2; iCnt++)
    {
        if(iNo % iCnt == 0)
        {
            return FALSE;
        }
    }

    return TRUE;
}

int DisplayPrime(PNODE head)
{
    int iCount= 0;

    while(head != NULL)
    {
        if(Prime(head -> data) == TRUE)
        {
            printf("%d\t", head -> data);
            iCount++;
        }
        head = head -> next;
    }
    printf("\n");

    return iCount;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;
    InsertFirst(&First, 89);
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    Display(First);

    iRet = DisplayPrime(First);

    printf("%d\t", iRet);

    return EXIT_SUCCESS;

}