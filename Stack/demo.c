#include<stdio.h>
#include<stdlib.h>

struct Stack
{
    int data;
    struct Stack* next;
};

struct Stack* createstack();
struct Stack* push(struct Stack*);
struct Stack* pop(struct Stack*);
void display(struct Stack*);
void peek(struct Stack*);

void main()
{
    int choice;
    struct Stack* top = NULL;

    do
    {
        puts("1 : push");
        puts("2 : pop");
        puts("3 : display");
        puts("4 : peek");
        puts("0 : exit");

        puts("Enter your choice");
        scanf("%d",&choice);

        switch(choice)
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
    
    puts("You have succesfully exit thr program");
}

struct Stack* createstack()
{
    struct Stack* newnode = NULL;
    
    newnode = (struct Stack*) malloc(sizeof(struct Stack));

    if(newnode == NULL)
    {
        fprintf(stderr,"Error in memory allocation");
        exit(EXIT_FAILURE);
    }
    puts("Enter the value");
    scanf("%d",&newnode ->data);

    newnode ->next = NULL;

    return newnode;
}

struct Stack* push(struct Stack* top)
{
    struct Stack* p_newnode = NULL;
    p_newnode = createstack();
    if(top == NULL)
    {
        top = p_newnode;
    }
    else
    {
        p_newnode ->next = top;
        top = p_newnode;
    }

    return top;
}

void display(struct Stack* top)
{
    if(top == NULL)
    {
        puts("Stack is underflow");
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

struct Stack* pop(struct Stack* top)
{
    struct Stack* temp = top ;
    if(top == NULL)
    {
        puts("Stack is underflow");
    }
    else
    {
        printf("Pop element is %d\n\n", top ->data);
        top = top ->next;
        free(temp);
    }

    return top;
}

void peek(struct Stack* top)
{
    printf("Peek element is %d\n",top -> data);
}