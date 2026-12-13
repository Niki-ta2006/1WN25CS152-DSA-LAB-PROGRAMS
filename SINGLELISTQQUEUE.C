
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;
struct node *front = NULL;
struct node *rear = NULL;

// STACK PUSH
void push()
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Memory not available\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &newnode->data);

    newnode->next = top;
    top = newnode;

    printf("Element pushed successfully\n");
}

// STACK POP
void pop()
{
    struct node *temp;

    if(top == NULL)
    {
        printf("Stack is Empty\n");
    }
    else
    {
        temp = top;

        printf("Deleted element = %d\n", temp->data);

        top = top->next;
        free(temp);
    }
}

// DISPLAY STACK
void displayStack()
{
    struct node *temp;

    if(top == NULL)
    {
        printf("Stack is Empty\n");
    }
    else
    {
        temp = top;

        printf("Stack elements are:\n");

        while(temp != NULL)
        {
            printf("%d\n", temp->data);
            temp = temp->next;
        }
    }
}

// QUEUE INSERT
void insert()
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Memory not available\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if(front == NULL)
    {
        front = rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Element inserted successfully\n");
}

// QUEUE DELETE
void deleteElement()
{
    struct node *temp;

    if(front == NULL)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        temp = front;

        printf("Deleted element = %d\n", temp->data);

        front = front->next;

        if(front == NULL)
            rear = NULL;

        free(temp);
    }
}

// DISPLAY QUEUE
void displayQueue()
{
    struct node *temp;

    if(front == NULL)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        temp = front;

        printf("Queue elements are:\n");

        while(temp != NULL)
        {
            printf("%d ", temp->data);
            temp = temp->next;
        }

        printf("\n");
    }
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n--- MAIN MENU ---\n");
        printf("1. Stack Operations\n");
        printf("2. Queue Operations\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("\n--- STACK MENU ---\n");
                printf("1. PUSH\n");
                printf("2. POP\n");
                printf("3. DISPLAY\n");

                printf("Enter choice: ");
                scanf("%d", &choice);

                switch(choice)
                {
                    case 1: push();
                            break;

                    case 2: pop();
                            break;

                    case 3: displayStack();
                            break;

                    default: printf("Invalid Choice\n");
                }
                break;

            case 2:
                printf("\n--- QUEUE MENU ---\n");
                printf("1. INSERT\n");
                printf("2. DELETE\n");
                printf("3. DISPLAY\n");

                printf("Enter choice: ");
                scanf("%d", &choice);

                switch(choice)
                {
                    case 1: insert();
                            break;

                    case 2: deleteElement();
                            break;

                    case 3: displayQueue();
                            break;

                    default: printf("Invalid Choice\n");
                }
                break;

            case 3:
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }
}
