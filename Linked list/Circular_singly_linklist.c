#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
};

void createlinklist(struct node**);
void displaylinklist(struct node*);
struct node* createnode();
void main()
{
    int choice;
    struct node* first_node = NULL;

    do
    {
        puts("1 : create circular linklist");
        puts("2 : display linklist");
        puts("0 : exit");

        puts("Enter your choice");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1 : createlinklist(&first_node);
                break;
            case 2 : displaylinklist(first_node);
                break;
        }
    } while (choice != 0);

    puts("You have succesfully exit the program");
}

struct node* createnode()
{
    struct node* newnode = NULL;
    int value;

    newnode = (struct node*) malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }

    puts("Enter the data");
    scanf("%d",&value);

    newnode ->data = value;
    newnode ->next = NULL;

    return newnode;
}

void createlinklist(struct node** head)
{
    struct node* p_newnode = NULL;
    struct node* travnode = *head;

    p_newnode = createnode();

    if(*head == NULL)
    {
        *head = p_newnode;
        p_newnode ->next = *head;
    }

    else
    {
        while(travnode ->next != *head)
        {
            travnode = travnode ->next;
        }
        travnode ->next = p_newnode;
        p_newnode ->next = *head;
    }
}

void displaylinklist(struct node* head)
{
    if(head == NULL)
    {
        puts("Linklist is empty");
    }
    struct node* temp = head;
    do
    {
        printf("%d ->",temp ->data);
        temp = temp ->next;
    }while(temp != head);

    printf("\n\n");
}

void insert_at_first(struct node** head)
{
    struct node* f_newnode = NULL;
    struct node*

    f_newnode = createnode();

    f_newnode ->next = (*head) ->next;
    *head = f_newnode;
    
}