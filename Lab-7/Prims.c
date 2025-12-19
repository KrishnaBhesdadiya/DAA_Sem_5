#include<stdio.h>
#include<limits.h>

#define V  5

int main(){
    int graph[V][V] = {
    {0, 2, 0, 6, 0},
    {2, 0, 3, 8, 5},
    {0, 3, 0, 0, 7},
    {6, 8, 0, 0, 9},
    {0, 5, 7, 9, 0}
    };

    // Track selected vertices
    int selected[V] = {0};

    // Start from vertex 0
    selected[0] = 1;

    // Track edges 
    int edges = 0;

    printf("Edge \tWeight\n");

    int i,j;
    while(edges < V-1){
        int min = INT_MAX;
        int x = 0, y = 0;

        for(i=0; i<V; i++){
            if(selected[i]){
                for(j=0; j<V; j++){
                    if(!selected[j] && graph[i][j]){
                        if(graph[i][j] < min){
                            min = graph[i][j];
                            x = i;
                            y = j;
                        }
                    }
                }
            }
        }

        printf("%d - %d \t%d\n",x,y,graph[i][j]);
        selected[y] = 1;
        edges++;
    }
}
// {0, 7, 0, 5, 0, 0, 0},
//     {7, 0, 8, 9, 7, 0, 0},
//     {0, 8, 0, 0, 5, 0, 0},
//     {5, 9, 0, 0, 15, 6, 0},
//     {0, 7, 5, 15, 0, 8, 9},
//     {0, 0, 0, 6, 8, 0, 11},
//     {0, 0, 0, 0, 9, 11, 0}