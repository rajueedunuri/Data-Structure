/************************************************
* Name          :
* Date          : 19-07-25
* Program       :
* Sample Input  : Structure Commandline based  
* Sample Output :
*
*************************************************/

//nclude<stdio.h>
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

struct Address{
    int pincode;
   char city[20]; 
};
typedef struct
{
    int ID;
    char Name[100];
    float GPA;
    char *Fname;
    struct Address addr;
}STUDENT;

int main()
{
    int n;

    printf("Enter Students strength\n");
    scanf("%d",&n);
    getchar();

    STUDENT students[n];
    STUDENT *ptr = students;


    for(int i = 0;i<n;i++)
    {
        students[i].Fname = (char *)malloc(50*sizeof(char));

        printf("Enter Father Name\n");
        fgets(students[i].Fname,50,stdin);

        printf("Enter Name \n");
        fgets(students[i].Name,10,stdin);

        printf("Enter ID\n");
        scanf("%d",&students[i].ID);

        printf("Enter GPA\n");
        scanf("%f",&students[i].GPA);
 
        getchar();
        printf("Enter City\n");
        fgets(students[i].addr.city,20,stdin);

        printf("Enter Pincode\n");
        scanf("%d",&students[i].addr.pincode);

        getchar();
    }

    printf("STUDENTS LIST:\n");
    printf("\n");
    printf("\n");
    for(int i = 0;i<n;i++)
    {   

        printf("ID                 :%d\n",students[i].ID);
        printf("NAME OF THE STUDENT:%s",students[i].Name);
        printf("FATHER NAME        :%s",students[i].Fname);
        printf("GPA                :%f\n",students[i].GPA);
        printf("City               :%s",students[i].addr.city);
        printf("Pincode            :%d",students[i].addr.pincode);
        printf("\n");
        printf("\n");

    }

    printf("\n");
    printf("USING POINTER\n");
    printf("\n");
    printf("\n");
    for(int i = 0;i<n;i++)
    {
        printf("ID   :%d\n",(ptr + i)->ID);
        printf("Name:%s\n",(ptr + i)->Name);

    }
    return 0;
}

