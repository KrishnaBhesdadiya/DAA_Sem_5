// Stack
#include <stdio.h>
#include <stdlib.h>
int stack[10];
int top = -1;
void Push(int element){
    if(top == -1){
        top=0;
        stack[top] = element;
    }
    else{
        top++;
        stack[top] = element;
    }
}
void Pop(){
    if(top==-1){
        printf("Stack is empty");
    }
    else{
        top--;
    }
}
void Peek(){
    if(top==-1){
        printf("Stack is empty");
    }
    else{
        printf("Peeked element : %d",stack[top]);
    }
}
void Peep(int index){
    if(top == -1){
        printf("Stack is empty");
    }
    else if(index<0 || index > top ){
        printf("Enter valid index");
    }
    else{
        int temp = top;
        while(temp!=index){
            temp--;
        }
        printf("Peeped element : %d ",stack[temp]);
        printf("\n");
    }
}
void Change(int index, int element){
    if(top == -1){
        printf("Stack is empty");
    }
    else if(index<0 || index>top){
        printf("Enter valid index");
    }
    else{
        int temp = top;
        while(temp!=index){
            temp--;
        }
        stack[temp] = element;
    }
}
void Display(){
    if(top==-1){
        printf("Stack is empty");
    }
    else{
        int temp = top;
        printf("\nYour stack : ");
        while(temp!=-1){
            printf("%d ",stack[temp]);
            temp--;
        }
        printf("\n");
    }
}
int main() {
    Push(10);
    Push(20);
    Push(30);
    Push(40);
    Push(50);
    Push(60);
    Push(70);
    Push(80);
    Peek();
    Pop();
    Change(0,5);
    Display();
    Peep(3);
    Peep(9);
    Display();
    return 0;
}
// ---------------or----------------------
// int choice, value, pos , x=1;
//     while (x==1) {
//         printf("\n--- Stack Menu ---\n");
//         printf("1. Push\n");
//         printf("2. Pop\n");
//         printf("3. Peek\n");
//         printf("4. Peep\n");
//         printf("5. Change\n");
//         printf("6. Display\n");
//         printf("7. Exit\n");
//         printf("Enter your choice: ");
//         scanf("%d", &choice);

//         switch (choice) {
//             case 1:
//                 printf("Enter value to push: ");
//                 scanf("%d", &value);
//                 Push(value);
//                 Display();
//                 break;
//             case 2:
//                 Pop();
//                 Display();
//                 break;
//             case 3:
//                 Peek();
//                 Display();
//                 break;
//             case 4:
//             	printf("Enter position: ");
// 		        scanf("%d", &pos);
//                 Peep(pos);
//                 Display();
//                 break;
//             case 5:
//                 printf("Enter position from top to change: ");
//                 scanf("%d", &pos);
//                 printf("Enter new value: ");
//                 scanf("%d", &value);
//                 Change(pos, value);
//                 Display();
//                 break;
//             case 6:
//                 Display();
//                 break;
//             case 7:
//                 printf("Exiting program.\n");
//                 x=0;
//                 break; 
//             default:
//                 printf("Invalid choice! Try again.\n");
//                 break;
//         }
//     }

