/************************************************
* Name          :
* Date          : 19-07-25
* Program       :
* Sample Input  :
* Sample Output :
*
*************************************************/

//#include<stdio.h>
#include<stdio.h>
#include<string.h>

typedef struct {
    int ID;
    char Name[100];
    float per;
}students;


int main()
{
    students student[10];

    student[0].ID = 01;
    strcpy(student[0].Name,"Raju");
    student[0].per = 78.6;

    student[1].ID = 02;
    strcpy(student[1].Name,"Reshma");
    student[1].per = 88.6;

    student[2].ID = 03;
    strcpy(student[2].Name,"Gopi");
    student[2].per = 73.6;
    
    student[3].ID = 04;
    strcpy(student[3].Name,"Devi");
    student[3].per = 68.8;
    
    student[4].ID = 05;
    strcpy(student[4].Name,"Narmadha");
    student[4].per = 82.23;
    
    student[5].ID = 06;
    strcpy(student[5].Name,"Ashok");
    student[5].per = 77.45;
    
    student[6].ID = 07;
    strcpy(student[6].Name,"Laxminarayana");
    student[6].per = 78.1;
    
    printf("Size of the structure:%ld\n",sizeof(student));

    printf("Student information\n");

    int count = 7;
    for(int i = 0;i< count;i++)
    {
        printf("ID : %d\n",student[i].ID);
        printf("Name of the student: %s\n",student[i].Name);
        printf("Agreegate: %f\n",student[i].per);
        printf("\n");
    }
return 0;
}
