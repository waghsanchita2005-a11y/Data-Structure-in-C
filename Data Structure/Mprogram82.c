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
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn -> data = no;
    newn -> next = NULL;

    if(*First == NULL)
    {
        *First = newn;
    }
    else
    {
        newn -> next = *First;
        *First = newn;
    }
}

void InsertLast(PPNODE First, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn -> data = no;
    newn -> next = NULL;

    PNODE temp = *First;

    if(*First == NULL)
    {
        *First = newn;
    }
    else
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
    printf("---------------------------------------------------------- \n");

    while(First != NULL)
    {
        printf("| %d |-> ",First -> data);
        First = First -> next;
    }
    printf("NULL \n");
}

int count(PNODE First)
{
    int iCnt = 0;

    while(First != NULL)
    {
        iCnt ++;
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
         (*First) = (*First) -> next;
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
        while(temp-> next -> next != NULL)
        {
            temp = temp -> next;
        }
        free(temp -> next);
        temp -> next = NULL;
    }
}

void InsertAtPos(PPNODE First, int no, int pos)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn -> data = no;
    newn -> next = NULL;

    int iCnt = 0 , NodeCnt = 0;
    PNODE temp = *First;

    NodeCnt = count(*First);

    if((pos < 1) && (pos > NodeCnt+1))
    {
        return;
    }

    if(pos == 1)
    {
        InsertFirst( First, no);
    }
    else if(pos == NodeCnt + 1)
    {
        InsertLast(First, no);
    }
    else
    {
        for(iCnt = 1; iCnt < pos-1; iCnt++)
        {
            temp = temp -> next;
        }
        newn -> next = temp -> next;
        temp -> next = newn;
    }
}

void DeleteAtPos(PPNODE First, int pos)
{
    int iCnt = 0, NodeCnt = 0;
    PNODE temp1 = *First;
    PNODE temp2 = NULL;

    NodeCnt = count(*First);

    if((pos < 1) && (pos > NodeCnt +1))
    {
        return;
    }

    if(pos == 1)
    {
        DeleteFirst(First);
    }
    else if(pos == NodeCnt +1)
    {
        DeleteLast(First);
    }
    else
    {
        for(iCnt = 1; iCnt < pos-1; iCnt++)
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
    int pos = 0;

    InsertFirst(&Head, 51);
    InsertFirst(&Head, 21);
    InsertFirst(&Head, 11);

    Display(Head);

    iRet = count(Head);
    printf("No. of Nodes : %d \n",iRet);

    InsertLast(&Head,101);
    InsertLast(&Head,111);
    InsertLast(&Head,121);
    InsertLast(&Head,151);

    Display(Head);

    iRet = count(Head);
    printf("No. of Nodes : %d \n",iRet);

    DeleteFirst(&Head);

    Display(Head);

    iRet = count(Head);
    printf("No. of Nodes : %d \n",iRet);

    DeleteLast(&Head);

    Display(Head);

    iRet = count(Head);
    printf("No. of Nodes : %d \n",iRet);

    InsertAtPos(&Head,105,5);

    Display(Head);

    iRet = count(Head);
    printf("No. of Nodes : %d \n",iRet);

    DeleteAtPos(&Head,5);

    Display(Head);

    iRet = count(Head);
    printf("No. of Nodes : %d \n",iRet);

    return 0;
}
