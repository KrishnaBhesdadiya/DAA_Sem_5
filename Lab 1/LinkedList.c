// Linked List

#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node* next;
}
*top = NULL;

 void Insert(int element){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = element;
    newNode->next = NULL;
    
    if(top == NULL){
        top=newNode;
    }
    else{
        struct Node* temp = top;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next = newNode;
    }
}
void Delete(int element){
    if(top==NULL){
        printf("Linked list is empty");
    }
    else{
        struct Node* temp = top;
        struct Node* prev = NULL;
        while(temp->data!=element){
            prev = temp;
            temp=temp->next;
        }
        prev->next = temp->next;
    }
}
void Update(int old, int new){
    if(top==NULL){
        printf("Linked list is empty");
    }
    else{
        struct Node* temp = top;
        while(temp->data != old){
            temp=temp->next;
        }
	temp->data = new;
    }
}
void Display(){
    struct Node* temp = top;
    printf("\nLinked list Elements : ");
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
        if(temp!=NULL){
            printf("-> ");
        }
    }
}

int main() {
    Insert(10);
    Insert(20);
    Insert(30);
    Display();
    Delete(20);
    Display();
    Update(30,20);
    Display();
    return 0;
}


// --next week sorting
// bubuul
// inserion
// selection