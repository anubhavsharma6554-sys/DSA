
#include <stdio.h>
#define MAX 100

int data[MAX], next[MAX];
int head = -1;
int freeIndex = 0;

// Insert element at the end
void insert(int value)
{
    if (freeIndex == MAX)
    {
        printf("List is full\n");
        return;
    }

    int newNode = freeIndex++;

    data[newNode] = value;
    next[newNode] = -1;

    if (head == -1)
    {
        head = newNode;
    }
    else
    {
        int temp = head;

        while (next[temp] != -1)
        {
            temp = next[temp];
        }

        next[temp] = newNode;
    }

    printf("Element inserted successfully\n");
}

// Display linked list
void display()
{
    if (head == -1)
    {
        printf("List is empty\n");
        return;
    }

    int temp = head;

    printf("Linked List: ");

    while (temp != -1)
    {
        printf("%d -> ", data[temp]);
        temp = next[temp];
    }

    printf("NULL\n");
}

// Delete element from beginning
void deleteNode()
{
    if (head == -1)
    {
        printf("List is empty\n");
        return;
    }

    printf("Deleted element: %d\n", data[head]);

    head = next[head];
}

int main()
{
    int choice, value;

    while (1)
    {
        printf("\n1. Insert\n");
        printf("2. Display\n");
        printf("3. Delete\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insert(value);
                break;

            case 2:
                display();
                break;

            case 3:
                deleteNode();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
