/* Singly Linear Linked list in C programming language */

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

void InsertLast(PPNODE First, int no)
{
        PNODE newn = (PNODE)malloc(sizeof(NODE)); // 1 Allocate memory
        PNODE temp = *First;

        newn -> data = no;
        newn -> next = NULL;

        if(*First == NULL)  // if linked list is empty
        {
            *First = newn;
        }
        else  // if linked list contains at least one node
        {
            while(temp -> next != NULL)
            {
                temp = temp -> next;
            }
            temp -> next = newn;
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

int Count(PNODE First)
{
    int iCnt = 0;
     while(First != NULL)
    {
        iCnt++;
        First = First -> next;
    }
    return iCnt;
}

void DeleteFirst(PPNODE First)
{
    PNODE temp = *First;

    if(*First == NULL)
    {
        return;
    }
    else if((*First) -> next == NULL)
    {
        free(*First);
        *First = NULL;
    }
    else
    {
        (*First)=(*First)->next;
        free(temp);
    }
}

void DeleteLast(PPNODE First)
{
    PNODE temp = *First;

    if(*First == NULL)
    {
        return;
    }
    else if((*First) -> next == NULL)
    {
        free(*First);
        *First = NULL;
    }
    else
    {
        while(temp ->next -> next != NULL)
        {
            temp = temp -> next;
        }
        free(temp -> next);
        temp -> next = NULL;
    }
}

void InsertAtPos(PPNODE First, int no, int iPos)
{
    int NodeCnt = 0, iCnt = 0;
    PNODE newn = NULL;
    PNODE temp = NULL;

    NodeCnt = Count(*First);

    if((iPos < 1) || (iPos > (NodeCnt +1 )))
    {
        printf("Invalid Position \n");
        return;
    }
     if(iPos == 1)
    {
        InsertFirst(First,no);
    }
    else if(iPos == NodeCnt+1)
    {
        InsertLast(First,no);
    }
    else
    {
        newn = (PNODE)malloc(sizeof(NODE));

        newn -> data = no;
        newn -> next = NULL;

        temp = *First;

         for(iCnt = 1; iCnt < iPos -1; iCnt++)
         {
             temp = temp -> next;
         }
                newn -> next = temp -> next; // Temp1 -> next = temp1 -> next -> next;
                temp -> next = newn;
    }
}

void DeleteAtPos(PPNODE First, int iPos)
{
    PNODE temp1 = NULL;
    PNODE temp2 = NULL;
    int iCnt = 0, NodeCnt = 0;

    NodeCnt = Count(*First);

    if((iPos < 1) || (iPos > NodeCnt))
    {
        printf("Invalid Position\n");
        return;
    }
    if(iPos == 1)
    {
        DeleteFirst(First);
    }
    else if(iPos == NodeCnt)
    {
        DeleteLast(First);
    }
    else
    {
        temp1 = *First;
        for(iCnt = 1; iCnt < iPos-1; iCnt++)
        {
            temp1 = temp1 -> next;
        }
        temp2 = temp1 -> next;
        temp1 -> next = temp2 -> next;
        free(temp2);
    }
}

int main()
{
    PNODE Head = NULL;
    int iRet = 0;

    InsertFirst(&Head, 51);
    InsertFirst(&Head, 21);
    InsertFirst(&Head, 11);

    Display(Head);

    iRet = Count(Head);
    printf("Number of nodes are : %d\n",iRet);

    InsertLast(&Head,101);
    InsertLast(&Head,111);
    InsertLast(&Head,121);
    InsertLast(&Head,151);

    Display(Head);

    iRet = Count(Head);
    printf("Number of nodes are : %d\n",iRet);

    DeleteFirst(&Head);

    Display(Head);

    iRet = Count(Head);
    printf("Number of Nodes are : %d\n",iRet);

    DeleteLast(&Head);

    Display(Head);

    iRet = Count(Head);
    printf("Number of Nodes are : %d\n",iRet);

    printf("Number of Nodes are : %d\n",iRet);

    InsertAtPos(&Head,105,4);

    Display(Head);

    iRet = Count(Head);
    printf("Number of Nodes are : %d\n",iRet);

    DeleteAtPos(&Head,4);

     Display(Head);

    iRet = Count(Head);
    printf("Number of Nodes are : %d\n",iRet);

    return 0;
}


/*
InsertFirst()
InsertLast()
InsertAtPosition()

DeleteFirst()
DeleteLast()
DeleteAtPosition()

Display()
Count()

*/
