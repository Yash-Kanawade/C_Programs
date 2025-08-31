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

void main()
{
    int choice ;
    struct node* first_node;
    
    do
    {
    puts("1 : creatlinklist()");
    puts("2 : displaylinklist()");
    puts("0 : exit\n");

    puts("Enter your choice :");
    scanf("%d",&choice);
    
    switch(choice)
    {
        case 1 : createlinklist(&first_node);
            break;
        case 2 : displaylinklist(first_node);
            break;
    }
    } while (choice != 0);
    
}

    struct node* createnode()
    {
        int value;
        struct node* p_newnode = NULL;

        p_newnode = (struct node*) malloc(sizeof(struct node));

        if(p_newnode == NULL)
        {
            puts("Error in memory alloction");
            exit(EXIT_FAILURE);
        }

        printf("Enter the data\n");
        scanf("%d",&value);

        p_newnode -> data = value;
        p_newnode -> next = NULL;

        return p_newnode;
    }

    void createlinklist(struct node** head)
    {

        struct node* newnode = NULL;
        newnode = createnode();
        struct node* temp_node = *head;


        if(*head == NULL)
        {
            *head = newnode;
        }
        else
        {
            while(temp_node -> next != NULL)
            {
                temp_node = temp_node -> next;
            }
            temp_node -> next = newnode;
        }
    }

    void displaylinklist(struct node* head) 
    {
        if(head == NULL)
        puts("linked list is empty\n");
        else
        {
        while(head != NULL)
        {
            printf("%d ->",head -> data);
            head = head -> next;
        }
    }

    printf("\n\n");
    }

    