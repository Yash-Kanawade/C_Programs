#include<stdio.h>
#include<stdlib.h>

struct node
{
    struct node* left;
    int data;
    struct node* right;
};

struct Queue_node
{
    struct node* node_add;
    struct Queue_node* next_node_add;
};

struct Queue
{
    struct Queue_node* front;
    struct Queue_node* rear;
};

struct node* Build_tree();
struct node* create_node(int);
void level_order_travsled(struct node* root);
struct Queue* create_queue();
void Enqueue(struct Queue* queue, struct node* root);
struct Queue_node* create_qnode(struct node*);
int is_empty(struct Queue*);
struct node* Dequeue(struct Queue* queue);

void main()
{
    struct node* root_node;
    root_node = Build_tree();
    level_order_travsled(root_node);
}


struct node* Build_tree()
{
    struct node* root = NULL;
    int data;
    puts("Enter the value of data");
    scanf("%d",&data);

    if(data == -1)
    return NULL;

    root = create_node(data);

    printf("Enter data for left side of %d\n",data);
    root ->left = Build_tree();
    printf("Enter data for right side of %d\n",data);
    root ->right = Build_tree();

    return root;
}


struct node* create_node(int data)
{
    struct node* newnode = NULL;

    newnode = (struct node*) malloc(sizeof(struct node));
    if(newnode == NULL)
    {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }

    newnode ->data = data;
    newnode ->left = NULL;
    newnode ->right = NULL;

    return newnode;
}

void level_order_travsled(struct node* root)
{
    struct Queue* queue = NULL;
    queue = create_queue();

    Enqueue(queue,root);
    struct node* temp = NULL;

    while(! is_empty(queue))
    {
        temp = Dequeue(queue);
        printf("%d ->",temp ->data);
        if(temp ->left != NULL)
            Enqueue(queue,temp ->left);
        if(temp ->right != NULL)
            Enqueue(queue,temp ->right);
    }

}

struct Queue* create_queue()
{
    struct Queue* queue = NULL;

    queue = (struct Queue*) malloc(sizeof(struct Queue));
    if(queue == NULL)
    {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }

    queue ->front = NULL;
    queue ->rear = NULL;

    return  queue;
}

void Enqueue(struct Queue* queue, struct node* root)
{
    struct Queue_node* qnode = NULL;

    qnode = create_qnode(root);

    if(queue ->front == NULL)
    {
        queue ->front = queue ->rear = qnode;
    }

    else
    {
    queue ->rear ->next_node_add = qnode;
    queue ->rear = qnode;
    }
}

struct Queue_node* create_qnode(struct node* root)
{
    struct Queue_node* new_qnode = NULL;

    new_qnode = (struct Queue_node*) malloc(sizeof(struct Queue_node));
    if(new_qnode == NULL)
    {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }

    new_qnode ->node_add = root;
    new_qnode ->next_node_add = NULL;

    return new_qnode;
}

int is_empty(struct Queue* queue)
{
    return queue ->front == NULL;
}

struct node* Dequeue(struct Queue* queue)
{
    struct Queue_node* temp_node = NULL;
    struct node* temp_data = NULL;

    if(is_empty(queue))
        return NULL;

    temp_node = queue ->front;
    temp_data = queue ->front ->node_add;

    queue ->front = queue ->front ->next_node_add;
    if(queue ->front == NULL)
        queue ->rear = NULL;
        
    free (temp_node);

    return temp_data;
}