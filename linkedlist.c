#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

struct Node *createNode(int data){
    struct Node*newNode =(struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

void insertAtHead(struct Node **head, int data){
    if(*head == NULL){
        *head = createNode(data);
        return;
    }
    struct Node* newNode = createNode(data);
    newNode->next = *head;
    *head = newNode;
}

void insertAtTail(struct Node **head, int data){
    if(*head== NULL){
        *head = createNode(data);
        return;
    }
    struct Node* temp = *head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = createNode(data);
}

void deleteNode(struct Node **head, int key){
    struct Node* temp = *head, *prev = NULL;
    if(temp != NULL && temp->data == key){
        *head = temp->next;
        free(temp);
        return;
    }
    while(temp != NULL && temp->data != key){
        prev = temp;
        temp = temp->next;
    }
    if(temp == NULL) return;
    prev->next = temp->next;
    free(temp);
}

void printlist(struct Node *head){
    struct Node* temp = head;
    while(temp != NULL){
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
int main(){
    struct Node* head = NULL;
    insertAtHead(&head, 10);
    insertAtTail(&head, 20);
    insertAtHead(&head, 5);
    printlist(head);
    deleteNode(&head, 10);
    printlist(head);
    return 0;
}
