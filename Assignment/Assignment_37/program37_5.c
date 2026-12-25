#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: SumDigit()
// Description: Write a program which display addition of digits of element from singly linear linked list.
// Input: Integer
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 23/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input linked list : | 110 | -> | 230 | -> | 320 | -> | 240 |
// Output: 240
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

int SumDigit(PNODE head)
{
    int iNo = 0;
    int iSum = 0;
    int iCount = 0;


    while(head != NULL)
    {
        iNo = head -> data;
        iSum = 0;

        while(iNo != 0)
        {
            iSum = iSum + (iNo % 10);
            iNo = iNo / 10; 
        }

        printf("%d\t", iSum);
        
        iCount++;
        head = head -> next;
    }

    printf("\n");

    return iCount;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 640);
    InsertFirst(&First, 240);
    InsertFirst(&First, 20);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    Display(First);

    iRet = SumDigit(First);

    printf("%d\t", iRet);

    return EXIT_SUCCESS;

}