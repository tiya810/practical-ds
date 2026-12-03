#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *next;
};

struct node *head = NULL;

void display()
{
    struct node *temp = head;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while (temp != NULL)
    {
        printf("%d -> ", temp->info);
        temp = temp->next;
    }
    printf("NULL\n");
}

// (a) Insert at front
void insertFront()
{
    struct node *newnode;
    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter value: ");
    scanf("%d", &newnode->info);

    newnode->next = head;
    head = newnode;
}

// (b) Insert at end
void insertEnd()
{
    struct node *newnode, *temp;
    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter value: ");
    scanf("%d", &newnode->info);
    newnode->next = NULL;

    if (head == NULL)
        head = newnode;
    else
    {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newnode;
    }
}

// (c) Insert in ascending order
void insertAscending()
{
    struct node *newnode, *temp;
    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter value: ");
    scanf("%d", &newnode->info);

    if (head == NULL || newnode->info < head->info)
    {
        newnode->next = head;
        head = newnode;
    }
    else
    {
        temp = head;
        while (temp->next != NULL &&
               temp->next->info <= newnode->info)
            temp = temp->next;

        newnode->next = temp->next;
        temp->next = newnode;
    }
}

// (d) Delete first node
void deleteFirst()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;
    head = head->next;
    free(temp);
}

// (e) Delete node before specified position
void deleteBefore()
{
    struct node *temp, *del;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos <= 1 || head == NULL || head->next == NULL)
    {
        printf("Deletion not possible\n");
        return;
    }

    if (pos == 2)
    {
        deleteFirst();
        return;
    }

    temp = head;
    for (i = 1; i < pos - 2 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL || temp->next == NULL ||
        temp->next->next == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    del = temp->next;
    temp->next = del->next;
    free(del);
}

// (f) Delete node after specified position
void deleteAfter()
{
    struct node *temp, *del;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1 || head == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    temp = head;
    for (i = 1; i < pos && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL || temp->next == NULL)
    {
        printf("Deletion not possible\n");
        return;
    }

    del = temp->next;
    temp->next = del->next;
    free(del);
}

int main()
{
    int choice;

    do
    {
        printf("\n1. Insert at Front");
        printf("\n2. Insert at End");
        printf("\n3. Insert in Ascending Order");
        printf("\n4. Delete First Node");
        printf("\n5. Delete Before Position");
        printf("\n6. Delete After Position");
        printf("\n7. Display");
        printf("\n0. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1: insertFront(); break;
            case 2: insertEnd(); break;
            case 3: insertAscending(); break;
            case 4: deleteFirst(); break;
            case 5: deleteBefore(); break;
            case 6: deleteAfter(); break;
            case 7: display(); break;
            case 0: printf("Exiting..."); break;
            default: printf("Invalid choice");
        }

    } while (choice != 0);

    return 0;
}