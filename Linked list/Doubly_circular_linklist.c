#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data ;
    struct node* prev ;
    struct node* next;
};
struct node* createnode();
void createlinklist(struct node** , struct node** tail);
void displaylinklist(struct node* , struct node*);
void displaylinklist_from_last(struct node* , struct node*);
void insert_at_first(struct node** , struct node**);
void main()
{
    int choice;
    struct node* first_node = NULL;
    struct node* last_node = NULL;
    do
    {
        puts("1 : create circular linklist");
        puts("2 : display linklist");
        puts("3 : display from last");
        puts("4 : insert at first");
        puts("0 : exit");

        puts("Enter your choice");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1 : createlinklist(&first_node,&last_node);
                break;
            case 2 : displaylinklist(first_node,last_node);
                break;
            case 3 : displaylinklist_from_last(first_node,last_node);
                break;
            case 4 : insert_at_first(&first_node,&last_node);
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
    newnode ->prev = NULL;

    return newnode;
}

void createlinklist(struct node** head , struct node** tail)
{
    struct node* p_newnode = NULL;
    p_newnode = createnode();
    if(*head == NULL && *tail == NULL)
    {
        *head = p_newnode;
        *tail = p_newnode;
        (*head) ->prev = p_newnode;
        (*tail) ->prev = p_newnode;
    }
    else
    {
        p_newnode ->prev = *tail;
        p_newnode ->next = *head;
        (*tail) ->next = p_newnode;
        (*head) ->prev = p_newnode;
        *tail = p_newnode;
    }
}

void displaylinklist(struct node* head , struct node* tail)
{
    struct node* temp = head;
    if(head == NULL)
    {
        puts("Linklist is empty");
    }

    else
    {
        do
        {
            printf("%d ->" , temp ->data);
            temp = temp ->next;
        } while (temp != head);
    }
    printf("\n\n");
}

void displaylinklist_from_last(struct node* head ,struct node* tail)
{
    
    struct node* temp = tail;
    if(head == NULL)
    {
        puts("Linklist is empty");
    }

    else
    {
        do
        {
            printf("%d ->" , temp ->data);
            temp = temp ->prev;
        } while (temp != tail);
    }
    printf("\n\n");
}

void insert_at_first(struct node** head , struct node** tail)
{
    struct node* p_newnode = NULL;
    p_newnode = createnode();
    if(*head == NULL && *tail == NULL)
    {
        *head = p_newnode;
        *tail = p_newnode;
        (*head) ->prev = p_newnode;
        (*tail) ->prev = p_newnode;
    }
    else
    {
        p_newnode ->next = *head;
        p_newnode ->prev = *tail;
        *head = p_newnode;
    }
}