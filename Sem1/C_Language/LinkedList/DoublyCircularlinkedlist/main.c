// C  program to illustrate creation
// and traversal of doubly circular Linked List
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data; 
    struct Node* next; 
    struct Node* prev; 
};

void forwardTraversal(struct Node* head) {
    struct Node* curr = head;
    if (head != NULL) {
        do {
            printf("%d ", curr->data);
            curr = curr->next;
        } while (curr != head);
    }
    printf("\n");
}

void backwardTraversal(struct Node* head) {
    struct Node* curr = head->prev;
    if (head != NULL) {
        do {
            printf("%d ", curr->data);
            curr = curr->prev;
        } while (curr->next != head);
    }
    printf("\n");
}

struct Node* createNode(int data) {
    struct Node* newNode = 
      (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    newNode->prev = NULL;
    return newNode;
}

int main() {
  	
	// Create a doubly circular linked list 
	// 1 <-> 2 <-> 3 <-> 1
    struct Node* head = createNode(1);
    struct Node* second = createNode(2);
    struct Node* third = createNode(3);

    head->next = second;
    second->prev = head;
    second->next = third;
    third->prev = second;

    // Make it circular
    third->next = head;
    head->prev = third;

    printf("Forward Traversal:\n");
    forwardTraversal(head);

    printf("Backward Traversal:\n");
    backwardTraversal(head);

    return 0;
}

// OUTPUT 

// Forward Traversal:
// 1 2 3 
// Backward Traversal:
// 3 2 1 