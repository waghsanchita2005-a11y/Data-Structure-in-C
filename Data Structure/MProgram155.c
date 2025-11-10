/* Singly Linear Linked list in C programming language
Search middle element from linked list */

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

int MiddleElement(PNODE First)
{
    PNODE Student = First;
    PNODE Teacher = First;

         /* For EVEN            FOR ODD  */
    while((Teacher != NULL) && (Teacher -> next != NULL))
    {
        Teacher = Teacher -> next -> next;
        Student = Student -> next;
    }
    return(Student -> data);
}

int main()
{
    PNODE Head = NULL;
    int iRet = 0;

    InsertFirst(&Head, 151);//RUN FOR BOTH Even and odd elements
    InsertFirst(&Head, 121);
    InsertFirst(&Head, 111);
    InsertFirst(&Head, 101);
    InsertFirst(&Head, 51);
    InsertFirst(&Head, 21);
    InsertFirst(&Head, 11);

    Display(Head);

    iRet = MiddleElement(Head);
    printf("\n\nMiddle element is : %d\n",iRet);

    return 0;
}
