#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: SearchlastOcc()
// Description: Write a program which return addition of all element from singly linear linked list.
// Input: Integer
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 23/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input linked list : | 10 | -> | 20 | -> | 30 | -> | 40 |
// Output: 100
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

int Addition(PNODE head)
{
    int ans = 0;
    while(head != NULL)
    {
        ans = ans + head -> data;
        head = head -> next;
    }

    return ans;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    Display(First);

    iRet = Addition(First);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;

}