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
void insertinbetween(struct node**);
void insertatlast(struct node**);
void delete_at_first(struct node**);
void delete_at_last(struct node**);
void delete_at_position(struct node**);
int countnode(struct node*);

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
    puts("5 : insertinbetwen");
    puts("6 : delete at first");
    puts("7 : delete at last");
    puts("8 : delete at position");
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
            case 5 : insertinbetween(&first_node);
                break;
            case 6 : delete_at_first(&first_node);
                break;
            case 7 : delete_at_last(&first_node);
                break;
            case 8 : delete_at_position(&first_node);
                break;
        }
    } while (choice != 0);
    puts("You have succesfully exit the program");
    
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

void insertinbetween(struct node** head)
{
    struct node* b_newnode = NULL;
    b_newnode = createnode();
    int value_2;
    struct node* temp = *head;
    struct node* temp2 = *head;

    puts("Enter after which data you want to insert the new data");
    scanf("%d" , &value_2);

    while(temp -> data != value_2)
    {
        temp = temp -> next;
        temp2 = temp2 -> next;
    }
    temp2 = temp2 -> next;
    b_newnode -> next = temp2;
    temp -> next = b_newnode;

}

void delete_at_first(struct node** head)
{
    struct node* temp = *head;

    *head = (*head) -> next;
    free(temp);
}


void delete_at_last(struct node** head)
{
    struct node* trav_node = *head;

    if(*head == NULL)
    {
        puts("Linklist is empty");
    }

    else if((*head) -> next == NULL)
    {
        free(*head);
        *head = NULL;
    }

    else
    {
        while(trav_node -> next -> next != NULL)
        {
            trav_node = trav_node -> next;
        }
        free(trav_node -> next);
        trav_node -> next = NULL;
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


void delete_at_postion(struct node** head)
{
    int pos , n ;
    puts("Enter value of position");
    scanf("%d",&pos);

    n = countnode(*head);

    if(pos == 1)
    {
        delete_at_first(head);
    }

    else if(pos == n)
    {
        delete_at_last(head);
    }

    else if(pos < 1 || pos > n)
    {
        delete_at_position(head);
    }

    else
    {
        if(*head == NULL)
        {
            puts("Linklist is empty");
        }

        else if((*head) -> next == NULL)
        {
            delete_at_last(head);
        }

        else if((*head) -> next -> next == NULL)
        {
            delete_at_last(head);
        }

        else
        {
            struct node* trav1 = *head;
            struct node* temp = NULL;

            int i;
            for( i = 1 ; i < pos - 1 ;i++)
            {
                trav1 = trav1 ->next;
            }
            temp = trav1 ->next;
            trav1 -> next = temp -> next;
            free(temp);
        }

    }

}