#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: SecMaximum()
// Description: Write a program which return second maximum element from singly linear linked list.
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

int SecMaximum(PNODE head)
{
    int iMax= head -> data;
    int SecMax = 0;

    while(head != NULL)
    {
        if(head -> data > iMax)
        {
            SecMax = iMax;
           iMax = head -> data;

        }   
        else if( head -> data < iMax)
        {
            if(head -> data > SecMax)
            {
                SecMax = head -> data;
            }
        }
        head = head -> next;
    }
    printf("\n");

    return SecMax;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    Display(First);

    iRet = SecMaximum(First);

    printf("%d\t", iRet);

    return EXIT_SUCCESS;

}