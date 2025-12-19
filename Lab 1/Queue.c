// Queue
#include <stdio.h>
#include <stdlib.h>
int queue[10];
int front = -1, rare = -1;
void Enqueue(int element){
    if(rare==-1){
        front=1;
        rare=1;
        queue[rare] = element;
    }
    else{
        rare++;
        queue[rare] = element;
    }
}
void Dequeue(){
    if(front == -1){
        printf("\nQueue is empty");
    }
    else{
        front++;
    }
}
void Display(){
    if(front==-1){
        printf("\nQueue is empty");
    }
    else{
        int temp = front;
        printf("\nYoue Queue : ");
        while(temp != rare){
            printf("%d ",queue[temp]);
            temp++;
        }
        printf("%d ",queue[temp]);
    }
}
int main() {
    // Write C code here
    Enqueue(10);
    Enqueue(20);
    Enqueue(30);
    Enqueue(40);
    Enqueue(50);
    Enqueue(60);
    Display();
    Dequeue();
    Display();
    return 0;
}