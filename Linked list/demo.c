#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
};

void createlinklist(struct node**);
struct node* createnode();
void displaylinklist(struct node*);
void insert_at_first(struct node**);
void insert_at_last(struct node**);
void insert_at_position(struct node**);
int countnode(struct node*);
void reverselinklist(struct node*);
void main()
{
    int choice;
    struct node* first_node = NULL;
    do
    {
        puts("1 : createlinklist");
        puts("2 : display linklist");
        puts("3 : insert at first");
        puts("4 : insert at last");
        puts("5 : insert at position");
        puts("6 : reverse linklist");
        puts("0 : exit");

        puts("enter your choice");
        scanf("%d" , &choice);

        switch(choice)
        {
            case 1 : createlinklist(&first_node);
                break;
            case 2 : displaylinklist(first_node);
                break;
            case 3 : insert_at_first(&first_node);
                break;
            case 4 : insert_at_last(&first_node);
                break;
            case 5 : insert_at_position(&first_node);
                break;
            case 6 : reverselinklist(first_node);
                break;
        }
    } while (choice != 0);
    
    puts("You have succesfully exit the program");
}

struct node* createnode()
{
    int value;
    struct node* p_newnode = NULL;

    p_newnode = (struct node*) malloc(sizeof(struct node));

    if(p_newnode == NULL)
    {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }


    puts("Enter the data");
    scanf("%d",&value);

    p_newnode ->data = value;
    p_newnode ->next = NULL;

    return p_newnode;
    
}

void createlinklist(struct node** head)
{
    struct node* new_node = NULL;
    struct node* temp = *head;

    new_node = createnode();

    if(*head == NULL)
    {
        *head = new_node;
    }

    else
    {
        while(temp ->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = new_node;
    }
}

    void displaylinklist(struct node* head)
    {
        if(head == NULL)
        {
            puts("Linklist is empty");
        }
        else
        {
            while(head != NULL)
            {
                printf("%d -> ",head ->data);
                head = head ->next;
            }
        }

        printf("\n\n");
    }

    void insert_at_first(struct node** head)
    {
        struct node* f_newnode = NULL;
        f_newnode = createnode();

        f_newnode ->next = *head;

        *head = f_newnode;
    }

    void insert_at_last(struct node** head)
    {
        createlinklist(head);
    }

    void insert_at_position(struct node** head)
    {
        int pos , n ;

        puts("Enter the pos in which you want to enter new data");
        scanf("%d",&pos);

        n = countnode(*head);

        if(pos == n)
        {
            insert_at_last(head);
        }

        else if(pos < 1 || pos > n)
        {
            puts("Invalid position enter");
            insert_at_position(head);
        }

        else if(pos == 1)
        {
            insert_at_first(head);
        }

        else
        {
            struct node* p_newnode =NULL;
            struct node* temp = *head;
            p_newnode = createnode();
            int i;
            for(i = 1 ; i < pos - 1; i++)
            {
                temp = temp ->next;
            }
            p_newnode ->next = temp ->next;
            temp ->next = p_newnode;
        }
    }

    int countnode(struct node* head)
    {
        int count = 0;
        while(head != NULL)
        {
            count++;
            head = head ->next;
        }

        return count;
    }

    void reverselinklist(struct node* head)
    {
        if(head == NULL)
            return;

        reverselinklist(head ->next);
        printf("%d ->",head ->data);
    }