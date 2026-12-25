#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name: DisplayPalindrome()
// Description: Write a program which display all palindrom elements of singly linear linked list.
// Input: Integer
// Output: Integer
// Author: Samarth Devram Shelke
// Date: 23/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input linked list : | 11 | -> | 28 | -> | 17 | -> | 414 | -> | 6 | -> | 89 |
// Output: 11       6       414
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

void DisplayPalindrome(PNODE Head)
{
    int iNo = 0;
    int iTemp = 0;
    int iDigit = 0;
    int iRev = 0;

    printf("Palindrome elements are:\n");

    while(Head != NULL)
    {
        iNo = Head->data;
        iTemp = iNo;
        iRev = 0;

        while(iTemp != 0)
        {
            iDigit = iTemp % 10;

            iRev = (iRev * 10) + iDigit;

            iTemp = iTemp / 10;
        }

        if(iNo == iRev)
        {
            printf("%d\t",iNo);
        }

        Head = Head->next;
    }

    printf("\n");
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    Display(First);

    DisplayPalindrome(First);

    return EXIT_SUCCESS;

}