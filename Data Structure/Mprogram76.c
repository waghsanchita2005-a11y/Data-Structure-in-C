/* Linked list */
#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node *newn = (struct node *)malloc(sizeof(struct node));

    newn->data = 11;
    newn->next = NULL;

    printf("%d\n",newn->data);
    printf("Size of Structure : %d\n",sizeof(struct node)); /* Output is 8 because pointer is of 8 bytes */

    return 0;
}
