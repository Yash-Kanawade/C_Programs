#include<stdio.h>
#include<stdlib.h>

struct node 
{
    int data;
    struct node* next;
};

void createlinklist(struct node**);
void displaylinklist(struct node*);
void insertatfirst(struct node**);
struct node* createnode();
void insert_at_position(struct node**);
void insert_at_last(struct node**);
int countnode(struct node*);
void replace_using_position(struct node**);
struct node* delete_node(struct node** , int , int);
void replace_node(struct node**);
void main()
{
    int choice;
    struct node* first_node = NULL;

    do
    {
    puts("1 : creatlinklist");
    puts("2 : displaylinklist");
    puts("3 : insertlinklist at first");
    puts("4 : insertatlast");
    puts("5 : insert at position");
    puts("6 : replace the data");
    puts("7 : replace node");
    puts("0 : exit");

    puts("enter your choice");
    scanf("%d",&choice);

    
        switch(choice)
        {
            case 1 : createlinklist(&first_node);
                break;
            case 2 : displaylinklist(first_node);
                break;
            case 3 : insertatfirst(&first_node);
                break; 
            case 4 : insertatlast(&first_node);
                break;
            case 5 : insert_at_position(&first_node);
                break;
            case 6 : replace_using_position(&first_node);
            break;
            case 7 : replace_node(&first_node);
                break;
        }
    } while (choice != 0);
    
}

void createlinklist(struct node** head)
{
    struct node* new_node = NULL;
    struct node* temp_node = *head;

    new_node = createnode();

    if(*head == NULL)
    {
        *head = new_node;
    }
    else
    {
        while(temp_node -> next != NULL)
        {
            temp_node = temp_node -> next;
        }
        temp_node -> next = new_node;
    }

}

struct node* createnode()
{
    int value ;
    struct node* p_newnode = NULL;
    p_newnode = (struct node*) malloc(sizeof(struct node));
    
    if(p_newnode == NULL)
    {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }

    puts("enter the data");
    scanf("%d", &value);

    p_newnode ->data = value;
    p_newnode -> next = NULL;

    return p_newnode;
}

void displaylinklist(struct node* head)
{
    if(head == NULL)
    {
        puts("linklist is empty");
    }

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


void insertatfirst(struct node** head)
{
    struct node* q_newnode = NULL;
    q_newnode = createnode();

    q_newnode -> next = *head;
    *head = q_newnode;
}

void insertatlast(struct node** head)
{
    createlinklist(head);
}

void insert_at_position(struct node** head)
{
    int pos , n;
    printf("Enter value of position\n");
    scanf("%d",&pos);

    n = countnode(*head);

    if(pos == 1)
    {
        insertatfirst(head);
    }

    else if(pos == n + 1)
    {
        insertatlast(head);
    }

    else if(pos < 1 || pos > n+1)
    {
        printf("Invalid value of position\n");
        insert_at_position(head);
    }

    else
    {
        struct node* trav_node = *head;
        struct node* newnode = NULL;
        int i ;

        newnode = createnode();

        for(i = 1 ; i < pos - 1; i++)
        {
            trav_node = trav_node -> next;
        }
        newnode -> next = trav_node -> next;
        trav_node -> next = newnode;
    }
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

    void replace_using_position(struct node** head)
    {
        struct node* trav_node = *head;
        int i , pos , n , new_data;

        puts("Enter the value of position which you want to replace");
        scanf("%d",&pos);

        puts("Enter the new data");
        scanf("%d",&new_data);

        n = countnode(*head);

        if(pos >= 1 && pos <= n)
        {

            for(i = 1 ; i < pos; i++)
            {
                trav_node = trav_node -> next;
            }
            trav_node -> data = new_data;
        }

        else
        {
            puts("Invalid position enter");
            replace_using_position(head);
        }

        printf("You have succesfully replace the data at position %d",pos);
    }

    
    void replace_node(struct node** head)
    {
        int pos, n , i;

        struct node* trav_node = *head;
        struct node* new_node = NULL;

        puts("Enter the position of node you want to replace");
        scanf("%d",&pos);

        n = countnode(*head);

        if(pos >= 1 && pos <= n)
        {
            for(i = 1 ; i < pos - 1 ; i++)
            {
                trav_node = trav_node ->next;
            }
            
            new_node = createnode();

            new_node -> next = trav_node -> next ->next;
            free(trav_node -> next);
            trav_node -> next = new_node;

            puts("Replacement done succesfully");
        
        }
            else
            {
                puts("Invalid position enter");
                puts("Try again");
                replace_node(head);
            }

    }
        

