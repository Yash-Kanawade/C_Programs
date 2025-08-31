#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
};

struct node* push(struct node*);
struct node* pop(struct node*);
void display(struct node*);
void peek(struct node*);
struct node* createnode();

void main()
{
    struct node* top = NULL;
    int choice ;

    do
    {
        puts("1 : push");
        puts("2 : pop");
        puts("3 : display");
        puts("4 : peek");
        puts("0 : exit");

        puts("Enter your choice");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1 : top = push(top);
                break;
            case 2 : top = pop(top);
                break;
            case 3 : display(top);
                break;
            case 4 : peek(top);
                break;
        }
    } while (choice != 0);
    
    puts("You have succesfully exit the program");
}

struct node* push(struct node* top)
{
    struct node* newnode = NULL;
    newnode = createnode();

    if(top == NULL)
    {
        top = newnode;
    }
    else
    {
        newnode ->next = top;
        top = newnode;
    }
    return top;
}

struct node* createnode()
{
    struct node* p_newnode = NULL;

    p_newnode = (struct node*) malloc(sizeof(struct node));
    if(p_newnode == NULL)
    {
        puts("Stack overflow");
        fprintf(stderr,"Error in memory allocation");
        exit(EXIT_FAILURE);
    }
    else
    {
        puts("Enter a data");
        scanf("%d",&(p_newnode ->data));

        p_newnode ->next = NULL;
    }

    return p_newnode;
}

struct node* pop(struct node* top)
{
    struct node* temp = top;
    if(top == NULL)
    {
        puts("Stack underflow");
    }
    else
    {
        printf("Pop element is %d\n\n",top->data);
        top = top ->next;
        free(temp);
    }
    return top;
}

void display(struct node* top)
{
    if(top == NULL)
    {
        puts("Stack is underflow / empty");
    }
    else
    {
        while(top != NULL)
        {
            printf("%d=>",top ->data);
            top = top ->next;
        }
    }
    printf("\n\n");
}

void peek(struct node* top)
{
    printf("peek element is %d\n",top ->data);
}