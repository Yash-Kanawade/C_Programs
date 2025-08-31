#include<stdio.h>
#include<stdlib.h>

struct node
{
    struct node* prev;
    int data;
    struct node* next;
};

struct node* creatnode();
void createlinklist(struct node**,struct node**);
void display_start(struct node* ,struct node*);
void display_end(struct node* , struct node*);
void insert_at_first(struct node** , struct node**);
void insert_at_last(struct node** , struct node**);
void insert_at_position(struct node** , struct node**);
int countnode(struct node*);
void delete_at_position(struct node** head , struct node** tail);
void delete_at_first(struct node** , struct node**);
void delete_at_last(struct node** , struct node**);
void search(struct node* , struct node*);
void ascending(struct node* , struct node*);

struct node* creatnode()
{
    struct node* newnode = NULL;
    int value;

    newnode = (struct node*) malloc (sizeof(struct node));

    if(newnode == NULL)
    {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }

    puts("Enter a data");
    scanf("%d",&value);

    newnode -> prev = NULL;
    newnode -> data = value;
    newnode -> next = NULL;

    return newnode;
}

void main()
{
    int choice ;
    struct node* first_node = NULL;
    struct node* last_node = NULL;

    do
    {
        puts("1 : createlinklist");
        puts("2 : display from start");
        puts("3 : displayed from end");
        puts("4 : insert at first");
        puts("5 : insert at last");
        puts("6 : insert at position");
        puts("7 : delete at position");
        puts("8 : delete at first");
        puts("9 : delete at last");
        puts("10 : search  element");
        puts("11 : ascending linklist");
        puts("0 : exit");

        puts("Enter your choice");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1 : createlinklist(&first_node,&last_node);
                break;
            case 2 : display_start(first_node,last_node);
                break;
            case 3 : display_end(first_node,last_node);
                break;
            case 4 : insert_at_first(&first_node,&last_node);
                break;
            case 5 : insert_at_last(&first_node,&last_node);
                break;
            case 6 : insert_at_position(&first_node,&last_node);
                break;
            case 7 : delete_at_position(&first_node , &last_node);
                break;
            case 8 : delete_at_first(&first_node,&last_node);
                break;
            case 9 : delete_at_last(&first_node,&last_node);
                break;
            case 10 : search(first_node, last_node);
                break;
            case 11 : ascending(first_node, last_node);
                break;
        }
    } while (choice != 0);

    puts("You exit the program succesfully");
}


void createlinklist(struct node** head ,struct node** tail)
{
    struct node* p_newnode = NULL;

    p_newnode = creatnode();

    if(*head == NULL && *tail == NULL)
    {
        *head = *tail = p_newnode;
    }

    else
    {
        (*tail) -> next = p_newnode;
        p_newnode -> prev = (*tail);
        (*tail) = p_newnode;
    }
}


void display_start(struct node* head , struct node* tail)
{
    if(head == NULL)
    {
        puts("Linklist is empty");
    }

    while(head != NULL)
    {
        printf("%d ->",head ->data);
        head = head ->next;
    }

    printf("\n\n");

}

void display_end(struct node* head , struct node* tail)
{
    while(tail != NULL)
    {
        printf("%d -> ", tail ->data);
        tail = tail ->prev;
    }

    printf("\n\n");
}

void insert_at_first(struct node** head ,struct node** tail)
{
    struct node* f_newnode = NULL;
    f_newnode = creatnode();
    if(*head == NULL)
    {
        *head = *tail = f_newnode;
    }
    else
    {
    f_newnode -> next = *head;

    (*head) ->prev = f_newnode;

    *head = f_newnode;
    }
}

void insert_at_last(struct node** head ,struct node** tail)
{
    createlinklist(head , tail);
}

void insert_at_position(struct node** head , struct node** tail)
{
    struct node* trav_node = *head;
    struct node* p_newnode = NULL;

    p_newnode = creatnode();

    int pos , n , i;

    puts("Enter the position on which new element you want to enter");
    scanf("%d",&pos);

    n = countnode(*head);

    if(pos == n+1)
    {
        insert_at_last(head , tail);
    }

    else if(pos == 1)
    {
        insert_at_first(head , tail);
    }

    else if(pos < 1 || pos > n+1)
    {
        puts("Invalid position enter");
        insert_at_position(head , tail);
    }

    else
    {
        for(i = 1; i < pos - 1 ; i++)
        {
            trav_node = trav_node -> next;
        }
        p_newnode ->next = trav_node ->next;
        p_newnode ->prev = trav_node;
        trav_node ->next ->prev = p_newnode;
        trav_node ->next = p_newnode;
        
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


void delete_at_position(struct node** head , struct node** tail)
{
    int d_pos , n , i;
    struct node* trav_node = *head;

    puts("Enter the position of element you want to delete");
    scanf("%d",&d_pos);

    n = countnode(*head);

    if(d_pos == 1)
    {
        delete_at_first(head , tail);
    }

    else if(d_pos == n)
    {
        delete_at_last(head , tail);
    }

    else if(d_pos < 1 || d_pos > n)
    {
        puts("Invalid position enter");
        delete_at_position(head , tail);
    }

    else
    {

        for(i = 1 ; i < d_pos ; i++)
        {
            trav_node = trav_node ->next;
        }

        trav_node ->next ->prev = trav_node ->prev;
        trav_node ->prev ->next = trav_node ->next;
        free(trav_node);

        printf("Element at position %d is succesfully deleted\n",d_pos);
    }
}

void delete_at_first(struct node** head , struct node** tail)
{
    struct node* temp = *head;

    if(*head == NULL && *tail == NULL)
    {
        puts("Linklist is empty");
        return;
    }
    
    else if((*head) -> next == NULL)
    {
        free(*head);
        *head = *tail = NULL;
    }

    else
    {
        *head = (*head) ->next;
        (*head) ->prev = NULL;
        free(temp);
    }

}

void delete_at_last(struct node** head , struct node** tail)
{
    if(*head == NULL && *tail == NULL)
    {
        puts("Linklist is empty");
        return;
    }

    else if((*head) -> next == NULL)
    {
        free(*head);
        *head = *tail = NULL;
    }

    else
    {
        struct node* temp = *tail;
        (*tail) ->prev ->next = NULL;
        free(temp);
    }
    
}

void search(struct node* head , struct node* tail)
{
    int search_element , flag = 0;
    puts("Enter the search element");
    scanf("%d",&search_element);

    do
    {
        if(head -> data == search_element || tail  -> data == search_element)
        {
            flag = 1;
            break;
        }
        else
        {
            head = head -> next;
            tail = tail ->prev;
        }
    }while(head ->prev != tail ->next);


    if(flag == 1)
    {
        puts("Element found");
    }
    else
    {
        puts("Element not found");
    }

}

void ascending(struct node* head , struct node* tail)
{
    int temp;
    struct node* trav = head;
    trav = trav ->next;
    while(head != NULL)
    {
        while(trav != NULL)
        {
            if(trav ->data > head ->data)
            {
                temp = trav ->data;
                trav ->data = head ->data;
                head ->data = temp;        
            }
            trav = trav ->next;
        }
        head = head ->next;
    }
}