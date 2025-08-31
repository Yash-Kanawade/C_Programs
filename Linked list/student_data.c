#include<stdio.h>
#include<stdlib.h>

struct student
{
    char name[100];
    int roll_no;
    int marks;
    int class ;
    struct student* next;
};
struct student* createstudent();
void students_data(struct student**);
void display(struct student*);

void main()
{
    int choice ;
    struct student* first ;

    do
    {
        puts("1 : To Enter student's data");
        puts("2 : Displayed students data according to roll number");
        puts("0 : to exit");

        puts("Enter your choice");
        scanf("%d",&choice);
        
        switch(choice)
        {
            case 1 : students_data(&first);
                break;
            case 2 : display(first);
                break;
        }
    } while (choice != 0);

    puts("You have succesfully exit program");
}

struct student* createstudent()
{
    struct student* newdata = NULL;
    char name_student[100];
    int roll ;
    int marks_data ;
    int class_number;

    newdata = (struct student*) malloc(sizeof(struct student));

    if(newdata == NULL)
    {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }

    puts("Enter student name");
    scanf("%s",name_student);

    puts("Enter student's roll number");
    scanf("%d",&roll);

    puts("Enter students marks");
    scanf("%d",&marks_data);

    puts("Enter students class");
    scanf("%d",&class_number);

    newdata ->roll_no = roll;
    newdata ->class = class_number;
    newdata ->marks = marks_data;
    newdata ->name[100] = name_student[100];
    newdata ->next = NULL;

    return newdata;
}

void students_data(struct student** head)
{
    struct student* P_newdata = NULL;
    P_newdata = createstudent();

    struct student* temp = *head;

    if(head == NULL)
    {
        *head = P_newdata;
    }

    else
    {
        while(temp ->next != NULL)
        {
            temp = temp ->next;
        }
        temp ->next = P_newdata;
    }
}

void display(struct student* head)
{
    if(head == NULL)
    {
        puts("Linklist is empty");
    }

    else
    {
        while(head != NULL)
        {
            printf("student name = %s",head ->name);
            printf("Roll no : %d",head ->roll_no);
            printf("Marks = %d",head ->marks);
            printf("class = %d",head ->class);
            head = head ->next;
        }
    }

    printf("\n\n");
}

void ascending(struct student* head)
{
    struct student* trav_node = head;

}