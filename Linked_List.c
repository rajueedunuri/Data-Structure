/************************************************
* Name          :
* Date          : 20-07-25
* Program       :
* Sample Input  :
* Sample Output :
*
*************************************************/

#include<stdio.h>
#include<stdlib.h>

typedef struct employe
{
    int ID;
    char name[50];
    char project[50];
    struct employe * next;
}node;

node * createnode()
{
    node *Newnode = malloc(sizeof(node));
    
    printf("Size of Newnode %d Bytes\n",sizeof(Newnode));
    printf("Size of Node %d Bytes\n",sizeof(node));

    printf("Enter ID:\n");
    scanf("%d",&Newnode->ID);

    printf("Enter Name\n");
    fgets(Newnode->name,50,stdin);
    getchar();

    printf("Enter Project\n");
    fgets(Newnode->project,50,stdin);
    getchar();

    Newnode->next = NULL;
    return Newnode;
}
node * createlist()
{
    node *Head = NULL,*Newnode = NULL,*Last = NULL;
    char ch = 'y';
    while(ch == 'y')
    {
        Newnode = createnode();

        if(Head == NULL)
            Head = Newnode;
        else
         Last->next = Newnode;
         Last = Newnode;

       printf("create another (y/n)\n");
       scanf("%c",&ch);
    }
    return Head;
}

void traversal(node * T)
{
    while(T)
    {
        printf("Employe ID :%d\n",T->ID);
        printf("Employe Name: %s\n",T->name);
        printf("Assigned project :%s\n",T->project);
        T =  T->next;
    }
}
int main()
{

    node * Head;

    Head = createlist();
    traversal(Head);

    return 0;
}

