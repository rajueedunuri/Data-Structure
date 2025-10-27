/***********************************************
* Name          :
* Date          : 20-07-25
* Program       :
* Sample Input  : static linked list 
* Sample Output :
*
*************************************************/
#include<stdlib.h>
#include<string.h>
#include<stdio.h>

//#include<stdio.h>

struct node{

    int data;
    struct node *next;
};

int main()
{

    struct node *HEAD = NULL;
    struct node *LAST = NULL;
    struct node *SEC = NULL;

    HEAD = (struct node *)malloc(sizeof(struct node));
    LAST = (struct node *)malloc(sizeof(struct node));
    SEC = (struct node *)malloc(sizeof(struct node));

    HEAD->data  = 10;
    HEAD->next = SEC;

    SEC->data = 20;
    SEC->next = LAST;

    LAST->data = 30;
    LAST->next = NULL;

    printlist(HEAD);
    return 0;
}

void printlist(struct node *node)
{
    while(node != NULL)
    {
        printf("%d->",node->data);
        node = node->next;
    }
    printf("NULL\n");
}
