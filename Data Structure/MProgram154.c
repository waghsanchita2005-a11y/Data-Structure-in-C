/* Singly Linear Linked list in C programming language
Search last occurance first occurance also frequency of element in linked list*/

#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void InsertFirst(PPNODE First, int no)
{
        PNODE newn = (PNODE)malloc(sizeof(NODE)); // 1 Allocate memory

        newn -> data = no;
        newn -> next = NULL;

        if(*First == NULL)  // if linked list is empty
        {
            *First = newn;
        }
        else  // if linked list contains at least one node
        {
            newn -> next = *First;
            *First = newn;
        }
}

void Display(PNODE First)
{
    printf("Elements from the linked list are : \n");

    while(First != NULL)
    {
        printf("| %d |-> ",First -> data);
        First = First -> next;
    }
    printf("NULL \n");
}

int SearchFirstOccurance(PNODE First, int No)
{
    int Counter = 1;
    int iPos = -1;

    while(First != NULL)
    {
        if(First -> data == No)
        {
            iPos = Counter;
            break;
        }
        First = First -> next;
        Counter++;
    }
    return iPos;
}

int SearchLastOccurance(PNODE First, int No)
{
    int Counter = 1;
    int iPos = -1;

    while(First != NULL)
    {
        if(First -> data == No)
        {
            iPos = Counter;
        }
        First = First -> next;
        Counter++;
    }
    return iPos;
}

int Frequency(PNODE First, int No)
{
    int Counter = 0;

    while(First != NULL)
    {
        if(First -> data == No)
        {
            Counter++;
        }
        First = First -> next;
    }
    return Counter;
}

int main()
{
    PNODE Head = NULL;
    int iRet = 0;

    InsertFirst(&Head, 151);
    InsertFirst(&Head, 101);
    InsertFirst(&Head, 121);
    InsertFirst(&Head, 111);
    InsertFirst(&Head, 101);
    InsertFirst(&Head, 51);
    InsertFirst(&Head, 101);
    InsertFirst(&Head, 21);
    InsertFirst(&Head, 11);

    Display(Head);

    iRet = SearchFirstOccurance(Head,101);
    if(iRet == -1)
    {
        printf("\n\nThere is no such element is List\n");
    }
    else
    {
        printf("\n\nElement is there at index : %d\n",iRet);
    }

    iRet = SearchLastOccurance(Head,101);
    if(iRet == -1)
    {
        printf("\n\nThere is no such element is List\n");
    }
    else
    {
        printf("\n\nElement is there at index : %d\n",iRet);
    }

    iRet = Frequency(Head,101);
    printf("\n\nElement present %d times\n",iRet);

    return 0;
}
