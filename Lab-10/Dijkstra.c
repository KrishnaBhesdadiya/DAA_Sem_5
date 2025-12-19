#include <stdio.h>
#include <limits.h>

#define V 5

// Function to find vertex with minimum distance not yet visited
int findMinKey(int visited[], int distance[]) {
    int min = INT_MAX, min_index = -1;
    for (int i = 0; i < V; i++) {
        if (!visited[i] && distance[i] < min) {
            min = distance[i];
            min_index = i;
        }
    }
    return min_index;
}

void dijkstra(int graph[V][V]) {
    int distance[V];
    int visited[V];

    // Initialize all distances as infinite and visited[] as 0
    for (int i = 0; i < V; i++) {
        distance[i] = INT_MAX;
        visited[i] = 0;
    }

    distance[0] = 0; // Source node distance is 0

    for (int i = 0; i < V - 1; i++) {
        int u = findMinKey(visited, distance);
        visited[u] = 1;

        for (int j = 0; j < V; j++) {
            if (!visited[j] && graph[u][j] && distance[u] != INT_MAX &&
                distance[u] + graph[u][j] < distance[j]) {
                distance[j] = distance[u] + graph[u][j];
            }
        }
    }

    // Print the shortest distances
    printf("Vertex | Distance from Source\n");
    for (int i = 0; i < V; i++) {
        printf("%d \t\t\t%d\n", i, distance[i]);
    }
}

int main() {
    int graph[V][V] = {
        {0, 7, 9, 0, 0, 14},
        {7, 0, 10, 15, 0, 0},
        {9, 10, 0, 11, 0, 2},
        {0, 15, 11, 0, 6, 0},
        {0, 0, 0, 6, 0, 9},
        {14, 0, 2, 0, 9}
    };

    dijkstra(graph);

    return 0;
}
