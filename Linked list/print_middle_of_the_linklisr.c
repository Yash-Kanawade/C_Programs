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
void print_middle(struct node**);
int countnode(struct node*);

void main()
{
    int choice ;
    struct node* first_node;
    
    do
    {
    puts("1 : creatlinklist()");
    puts("2 : displaylinklist()");
    puts("3 : print middle data");
    puts("0 : exit");

    puts("Enter your choice :");
    scanf("%d",&choice);
    
    switch(choice)
    {
        case 1 : createlinklist(&first_node);
            break;
        case 2 : displaylinklist(first_node);
            break;
        case 3 : print_middle(&first_node);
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

    void print_middle (struct node** head)
    {
        int n , i;
        struct node* trav_node = *head;
        n = countnode(*head);

        n = n/2;

        for(i = 1 ; i < n ; i++)
        {
            trav_node = trav_node ->next;
        }

        printf("Middle data of linklist is %d",trav_node ->data);
    }

int countnode(struct node* head)
    {
        int count = 0;
        while(head != NULL)
        {
            count++;
            head = head -> next;
        }

        return count;
    }

void reverse(struct node** head)
{
    
}