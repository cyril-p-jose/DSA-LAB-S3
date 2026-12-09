#include<stdio.h>
#define MAX 10

int main(){

        int adj[MAX][MAX], visited[MAX] = {0}, queue[MAX];

        int n,start,i,j;
        int front=0,rear=-1;
    
 // Read number of vertices
    printf("Enter number of vertices: ");
    scanf("%d", &n);

     // Read adjacency matrix
    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }


    // Read starting vertex
    printf("Enter starting vertex: ");
    scanf("%d", &start);

    // Mark starting vertex as visited
    visited[start] = 1;

    // Insert starting vertex into queue
    queue[++rear] = start;

printf("BFS Traversal: ");

    // Repeat until queue becomes empty
    while(front<=rear){
        // Delete an element from the queue
        int v=queue[front++];
        // Print the visited vertex
        printf("%d ", v);

        // Check all adjacent vertices
        for(i=0;i<n;i++){
            // Check whether an edge exists
            // and the vertex is not visited
            if(adj[v][i]==1 && visited[i]==0){
                // Mark the vertex as visited
                visited[i] = 1;
                 // Insert the vertex into the queue
                queue[++rear] = i;
            }
        }
    }

    
    return 0;
}
