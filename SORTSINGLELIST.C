
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head1 = NULL;
struct node *head2 = NULL;

void create(struct node **head)
{
    struct node *newnode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if(*head == NULL)
        {
            *head = newnode;
        }
        else
        {
            temp = *head;

            while(temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
        }
    }
}

void display(struct node *head)
{
    struct node *temp;

    if(head == NULL)
    {
        printf("Linked List is Empty\n");
        return;
    }

    temp = head;

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

void sort(struct node *head)
{
    struct node *i, *j;
    int temp;

    if(head == NULL)
    {
        printf("Linked List is Empty\n");
        return;
    }

    for(i = head; i->next != NULL; i = i->next)
    {
        for(j = i->next; j != NULL; j = j->next)
        {
            if(i->data > j->data)
            {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }

    printf("Linked List Sorted Successfully\n");
}

void reverse(struct node **head)
{
    struct node *prev = NULL;
    struct node *current = *head;
    struct node *next;

    while(current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    *head = prev;

    printf("Linked List Reversed Successfully\n");
}

void concatenate()
{
    struct node *temp;

    if(head1 == NULL)
    {
        head1 = head2;
    }
    else
    {
        temp = head1;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = head2;
    }

    head2 = NULL;

    printf("Linked Lists Concatenated Successfully\n");
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n--- LINKED LIST OPERATIONS ---\n");
        printf("1. Create First List\n");
        printf("2. Create Second List\n");
        printf("3. Sort First List\n");
        printf("4. Reverse First List\n");
        printf("5. Concatenate Two Lists\n");
        printf("6. Display First List\n");
        printf("7. Display Second List\n");
        printf("8. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                create(&head1);
                break;

            case 2:
                create(&head2);
                break;

            case 3:
                sort(head1);
                break;

            case 4:
                reverse(&head1);
                break;

            case 5:
                concatenate();
                break;

            case 6:
                display(head1);
                break;

            case 7:
                display(head2);
                break;

            case 8:
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }
}
