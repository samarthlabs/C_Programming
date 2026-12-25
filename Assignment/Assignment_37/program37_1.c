#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: DisplayPerfact()
// Description: Write a program which displays all elements which are perfect from singly linear linked list.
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

BOOL Perfect(int iNo)
{
    int iCnt = 0;
    int iSum = 0;

    if(iNo <= 0)
    {
        return FALSE;
    }

    for(iCnt = 1; iCnt <= iNo/2; iCnt++)
    {
        if(iNo % iCnt == 0)
        {
            iSum = iSum + iCnt;
        }
    }

    if(iSum == iNo)
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

void DisplayPerfect(PNODE head)
{
    while(head != NULL)
    {
        if(Perfect(head -> data) == TRUE)
        {
            printf("%d\t", head -> data);
        }
        head = head -> next;
    }
    printf("\n");
}

int main()
{
    PNODE First = NULL;
    
    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    Display(First);

    DisplayPerfect(First);

    return EXIT_SUCCESS;

}