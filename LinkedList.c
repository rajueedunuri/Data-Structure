/************************************************
* Name          :
* Date          : 20-07-25
* Program       :
* Sample Input  :
* Sample Output :
*
*************************************************/

//#include<stdio.h>
#include<stdio.h>
#include<stdlib.h>

typedef struct student
{

    int ID;
    char Name[100];
    struct student * next;
}STU;

STU *createnode()
{
    STU *N = malloc(sizeof(STU));
    printf("Enter Id & Name  \n");
    scanf("%d%s",&N->ID,N->Name);
    N->next = NULL;
    return N;
}
STU * createlist()
{
    STU * H = NULL,*N = NULL,*L = NULL;
    char ch = 'y';

    while(ch == 'y')
    {
        N = createnode();

        if(H == NULL)
            H = N;
        else
         L->next = N;
        L = N;

        printf("create another node(y/n)\n");
        scanf("\n%c",&ch);
    }
    return H;
}

void traversal(STU *T)
{
    while(T)
    {
    printf("%d %s\n",T->ID,T->Name);
    T =  T->next ;
    }

}
int main()
{

    STU *H;
    H = createlist();
    traversal(H);

    return 0;
}

