#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node* next;
};

struct Node* top = NULL;

// Insert element
void push(int value)
{
    struct Node* newNode =
        (struct Node*)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Stack Overflow!\n");
        return;
    }

    newNode->data = value;
    newNode->next = top;
    top = newNode;

    printf("%d inserted\n", value);
}

// Delete element
void pop()
{
    if (top == NULL)
    {
        printf("Stack Underflow!\n");
        return;
    }

    struct Node* temp = top;

    printf("%d deleted\n", top->data);

    top = top->next;
    free(temp);
}

// Display stack
void display()
{
    if (top == NULL)
    {
        printf("Stack is Empty\n");
        return;
    }

    struct Node* temp = top;

    printf("Stack: ");

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

// Main function
int main()
{
    int choice, value;

    while (1)
    {
        printf("\n1. Insert");
        printf("\n2. Pop");
        printf("\n3. Display");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}