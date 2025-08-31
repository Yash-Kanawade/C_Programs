#include<stdio.h>
#include<stdlib.h>

struct Queue
{
    int front ;
    int rear;
    int capacity;
    int* arr;
};

struct Queue* create_queue();
void enqueue(struct Queue*, int);
int is_full(struct Queue*);
void dequeue(struct Queue*);
int is_empty(struct Queue*);
void display(struct Queue*);
void get_front(struct Queue*);
void get_rear(struct Queue*);

void main()
{
    struct Queue* queue = NULL;
    int choice,data;

    queue = create_queue();
    do
    {
        puts("1 : enqueue");
        puts("2 : dequeue");
        puts("3 : display");
        puts("4 : get_front");
        puts("5 : get_rear");
        puts("0 : exit");

        puts("Enter your choice");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1 :puts("Enter data");
                    scanf("%d",&data);
                    enqueue(queue,data);
            break;
            case 2 : dequeue(queue);
            break;
            case 3 : display(queue);
            break;
            case 4 : get_front(queue);
            break;
            case 5 : get_rear(queue);
            break;
            
        }
    } while (choice != 0);
    

}

struct Queue* create_queue()
{
    int cap;
    struct Queue* queue = NULL;

    queue = (struct Queue*)malloc(sizeof(struct Queue));
    if(queue == NULL)
    {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }
    
    puts("Enter capacity");
    scanf("%d",&cap);
    queue ->capacity = cap;

    queue ->arr = (int*)malloc(queue ->capacity * sizeof(int));
    if(queue->arr == NULL)
    {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }

    queue ->front = -1;
    queue ->rear = -1;

    return queue;

}

void enqueue(struct Queue* queue,int data)
{
    if(is_full(queue))
    {
        puts("Queue is full");
        return;
    }
    
    (queue ->rear)++;
    queue ->arr[queue ->rear] = data;
}

int is_full(struct Queue* queue)
{
    return queue ->rear == (queue ->capacity) - 1;
}

int is_empty(struct Queue* queue)
{
    return queue ->rear == queue ->rear == -1;
}

void dequeue(struct Queue* queue)
{
    if(is_empty(queue))
    {
        puts("Queue is empty");
        queue ->front = queue ->rear = -1;
        return;
    }
    (queue ->front)++;
    printf("Dequeued element is = %d\n",queue ->arr[queue ->front]);
}

void display(struct Queue* queue)
{
    int i;
    if(is_empty(queue))
    {
        puts("Queue is empty");
        return;
    }
    for(i = (queue ->front)+1 ; i <= queue ->rear ; i++)
    {
        printf("%d =>",queue ->arr[i]);
    }
}

void get_front(struct Queue* queue)
{
    if(is_empty(queue))
    {
        puts("Queue is empty");
        return;
    }

    printf("Front element is %d\n",queue ->arr[(queue ->front)+1]);
}

void get_rear(struct Queue* queue)
{
    if(is_empty(queue))
    {
        puts("Queue is empty");
        return;
    }
    printf("Rear element is %d\n",queue ->rear);
}
