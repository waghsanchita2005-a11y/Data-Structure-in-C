/* COUNT PARENT NODES HAVING 2 CHILDS IN BINARY SEARCH TREE */
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

struct node
{
    int data;
    struct node *lchild;
    struct node *rchild;
};
typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node **PPNODE;

void Insert(PPNODE Root, int No)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = No;
    newn -> lchild = NULL;
    newn -> rchild = NULL;

    PNODE temp = *Root;

    if(*Root == NULL)
    {
        *Root = newn;
    }
    else
    {
        while(1)
        {
            if(No > temp -> data)
            {
                if(temp -> rchild == NULL)
                {
                    temp -> rchild = newn;
                    break;
                }
                temp = temp -> rchild;
            }

            else if(No < temp -> data)
            {
                if(temp -> lchild == NULL)
                {
                    temp -> lchild = newn;
                    break;
                }
                temp = temp -> lchild;
            }

            else if(No == temp -> data)
            {
                free(newn);
                printf("Duplicate element not allowed\n");
            }
        }
    }
}

void Inorder(PNODE Root)
{
    if(Root != NULL)
    {
        Inorder(Root -> lchild);
        printf("%d\t",Root -> data);
        Inorder(Root -> rchild);
    }
}

void Preorder(PNODE Root)
{
    if(Root != NULL)
    {
        printf("%d\t",Root -> data);
        Inorder(Root -> lchild);
        Inorder(Root -> rchild);
    }
}

void Postorder(PNODE Root)
{
    if(Root != NULL)
    {
        Inorder(Root -> lchild);
        Inorder(Root -> rchild);
        printf("%d\t",Root -> data);
    }
}

bool Search(PNODE Root, int No)
{
    bool flag = false;

    while(Root != NULL)
    {
        if(Root -> data == No)
        {
            flag = true;
            break;
        }
        else if(No > Root -> data)
        {
            Root = Root -> rchild;
        }
        else if(No < Root -> data)
        {
            Root = Root -> lchild;
        }
    }
    return flag;
}

int CountCompleteParentNode(PNODE Root)
{
   static int Count = 0;

    if(Root != NULL)
    {
        if((Root -> lchild != NULL) && (Root -> rchild != NULL))
        {
            Count++;
        }
        CountCompleteParentNode(Root -> lchild);
        CountCompleteParentNode(Root -> rchild);
    }
    return Count;
}

int main()
{
    PNODE Head = NULL;
    bool bRet = false;
    int iRet = 0;

    Insert(&Head,11);
    Insert(&Head,7);
    Insert(&Head,21);

    printf("\nData Using preorder traversal\n");
    Preorder(Head);

    printf("\nData Using inorder traversal\n");
    Inorder(Head);

    printf("\nData Using postorder traversal\n");
    Postorder(Head);

    bRet = Search(Head, 21);
    if(bRet == true)
    {
        printf("\n\nElement is present\n");
    }
    else
    {
        printf("\n\nElement is not present\n");
    }

    iRet = CountCompleteParentNode(Head);
    printf("Number of Complete parent nodes are : %d\n",iRet);

    return 0;
}


