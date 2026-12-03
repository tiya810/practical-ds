#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

// (a) Insert at end
void insertEnd()
{
    struct node *newnode, *temp;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter value: ");
    scanf("%d", &newnode->data);

    if (head == NULL)
    {
        head = newnode;
        newnode->next = head;
    }
    else
    {
        temp = head;

        while (temp->next != head)
            temp = temp->next;

        temp->next = newnode;
        newnode->next = head;
    }
}

// (b) Insert before specified position
void insertBefore()
{
    struct node *newnode, *temp;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter value: ");
    scanf("%d", &newnode->data);

    if (pos == 1)
    {
        if (head == NULL)
        {
            head = newnode;
            newnode->next = head;
        }
        else
        {
            temp = head;

            while (temp->next != head)
                temp = temp->next;

            newnode->next = head;
            temp->next = newnode;
            head = newnode;
        }
        return;
    }

    temp = head;

    for (i = 1; i < pos - 1 && temp->next != head; i++)
        temp = temp->next;

    if (temp == NULL || temp->next == head)
    {
        printf("Invalid position\n");
        free(newnode);
        return;
    }

    newnode->next = temp->next;
    temp->next = newnode;
}

// (c) Delete first node
void deleteFirst()
{
    struct node *temp, *last;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;

    if (head->next == head)
    {
        head = NULL;
    }
    else
    {
        last = head;

        while (last->next != head)
            last = last->next;

        head = head->next;
        last->next = head;
    }

    free(temp);
}

// (d) Delete node after specified position
void deleteAfter()
{
    struct node *temp, *del;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;

    for (i = 1; i < pos && temp->next != head; i++)
        temp = temp->next;

    if (i != pos || temp->next == head)
    {
        printf("Invalid position\n");
        return;
    }

    del = temp->next;

    if (del == head)
    {
        deleteFirst();
        return;
    }

    temp->next = del->next;
    free(del);
}

// Display
void display()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;

    do
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    while (temp != head);

    printf("(Back to Head)\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n1. Insert at End");
        printf("\n2. Insert Before Position");
        printf("\n3. Delete First Node");
        printf("\n4. Delete After Position");
        printf("\n5. Display");
        printf("\n0. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1: insertEnd(); break;
            case 2: insertBefore(); break;
            case 3: deleteFirst(); break;
            case 4: deleteAfter(); break;
            case 5: display(); break;
            case 0: printf("Exit");
                    break;
            default: printf("Invalid choice");
        }

    } while (choice != 0);

    return 0;
}