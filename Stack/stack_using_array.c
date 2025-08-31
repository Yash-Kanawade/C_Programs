#include<stdio.h>
#include<stdlib.h>

struct Stack
{
    int* arr;
    int top;
    int capacity;
};

struct Stack* createstack();
void push(struct Stack *);
int is_overflow(struct Stack*);
void display(struct Stack*);
void pop(struct Stack*);
int is_underflow(struct Stack*);
void peek(struct Stack*);

void main()
{
    struct Stack* stack = NULL;
    int choice;
    stack = createstack();
    do
    {
        puts("1 : Push");
        puts("2 : Pop");
        puts("3 : display");
        puts("4 : peek");
        puts("0 : exit");

        puts("Enter your choice");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1 : push(stack);
                break;
            case 2 : pop(stack);
                break;
            case 3 : display(stack);
                break;
            case 4 : peek(stack);
                break;
        }
    } while (choice != 0);
    
    puts("You have exit the program succesfully");
}

struct Stack* createstack()
{
    struct Stack* stack = NULL;
    int cap;
    stack = (struct Stack*) malloc(sizeof(struct Stack));

    if(stack == NULL)
    {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }

    puts("Enter capacity of stack");
    scanf("%d",&cap);

    stack ->capacity = cap;
    stack ->arr = (int*) malloc(stack ->capacity * sizeof(int));
    stack ->top = -1;
    
    return stack;
}

void push(struct Stack * stack)
{
    int data ;

    puts("Enter data");
    scanf("%d",&data);

    if(is_overflow(stack))
    {
        puts("Stack is full");
    }
    else
    {
        stack ->arr[++(stack ->top)] = data;
    }

}

int is_overflow(struct Stack* stack)
{
    return stack ->top == stack -> capacity - 1;
}

void display(struct Stack* stack)
{
    int i ;
    if(is_underflow(stack))
    {
        puts("stack is underflow");
        return;
    }
    for(i = 0; i <= stack ->top ; i++)
    {
        printf("%d =>", stack ->arr[i]);
    }
    printf("\n\n");
}

void pop(struct Stack* stack)
{
    if(is_underflow(stack))
    {
        puts("stack is empty");
        return;
    }
    else
    {
        printf("Pop element is %d \n", stack ->arr[stack ->top]);
        (stack ->top) --;
    }
}

int is_underflow(struct Stack* stack)
{
    return stack ->top == -1;
}

void peek(struct Stack* stack)
{
    printf("Peek value of stack is %d\n",stack ->top+1);
}