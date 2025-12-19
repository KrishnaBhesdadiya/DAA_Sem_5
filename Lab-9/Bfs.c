#include <stdio.h>
#include <stdbool.h>

#define V 5

int queue[10];
int front = -1, rear = -1; // corrected spelling: "rear", not "rare"

void enqueue(int element) {
    if (rear == -1) { // queue is empty
        front = rear = 0;
    } else {
        rear++;
    }
    queue[rear] = element;
}

int dequeue() {
    if (front == -1) {
        printf("\nQueue is empty\n");
        return -1; // indicate empty
    }
    int value = queue[front];
    if (front == rear) { // last element
        front = rear = -1;
    } else {
        front++;
    }
    return value;
}

bool isEmpty() {
    return front == -1;
}

void bfs(int graph[V][V]) {
    int visited[V] = {0};
    visited[0] = 1;
    enqueue(0);

    while (!isEmpty()) {
        int value = dequeue();
        printf("%d\t", value + 1);

        for (int i = 0; i < V; i++) {
            if (visited[i] == 0 && graph[value][i] != 0) {
                visited[i] = 1;
                enqueue(i);
            }
        }
    }
}

int main(void) {
    int graph[V][V] = {
        {0,1,0,1,0},
        {1,0,1,1,1},
        {0,1,0,0,1},
        {1,1,0,0,1},
        {0,1,1,1,0}
    };

    bfs(graph);
    return 0;
}
