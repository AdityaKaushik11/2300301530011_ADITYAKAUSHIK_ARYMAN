#include <iostream>
using namespace std;

struct node{
    int data;
    struct node *next;
};

struct node *head = NULL;

//creating node

void create(int data){
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = data;
    newnode->next = NULL;
    head = newnode;
}

//insert at beginning

void insertAtBeginning(int data)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = data;
    newnode->next = NULL;
    head = newnode;
}

//insert after an element

void insertAfterElement(int element, int data){
    struct node *temp = head;
    while(temp != NULL && temp->data != element){
        temp = temp->next;
    }
    if(temp != NULL){
        struct node *newnode = (struct node *)malloc(sizeof(struct node));
        newnode->data = data;
        newnode->next = temp->next;
        temp->next = newnode;
    }
}

//Insert at end

void insertAtEnd(int data){
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = data;
    newnode->next = NULL;

    if(head==NULL){
        head = newnode;
        return;
    }
    struct node *temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newnode;
}

//delete at end

void deleteAtEnd(){
    if(head == NULL){
        return;
    }
    if(head->next == NULL){
        free(head);
        head = NULL;
        return;
    }

    struct node *temp = head;
    while(temp->next->next != NULL){
        temp = temp->next;
    }
    free(temp->next);
    temp->next = NULL;
}

//delete at beginning

void deleteAtBeginning()
{
    if (head == NULL)
        return;

    struct node *temp = head;
    head = head->next;
    free(temp);
}

//delete after an element

void deleteAfterElement(int element){
    struct node *temp = head;
    while(temp->next != NULL && temp-> data != element){
        temp = temp->next;
    }
    if(temp!=NULL && temp->next != NULL){
        struct node *todelete = temp->next;
        temp->next = todelete->next;
        free(todelete);

    }
}

// Display in reverse order
void displayReverse(struct node *current)
{
    if (current == NULL)
        return;
    displayReverse(current->next);
    printf("%d ", current->data);
}

void displayReverseOrder()
{
    displayReverse(head);
    printf("\n");
}

int main(){
    create(10);
    insertAtBeginning(5);
    insertAtEnd(15);
    insertAfterElement(10, 12);
    printf("Reverse order: ");
    displayReverseOrder();

    deleteAtEnd();
    deleteAtBeginning();
    deleteAfterElement(10);
    return 0;
}