#include <stdio.h>
#include <limits.h>

#define MAX 10
#define INF 9999

typedef struct { int u,v,w; } Edge;

void bellman_ford(int n, Edge edges[], int m, int src, char routers[][2]) {
    int dist[MAX];
    for(int i=0; i<n; i++)
        dist[i] = INF;
    dist[src] = 0;

    for(int i=0; i<n-1; i++)
        for(int j=0; j<m; j++)
            if(dist[edges[j].u] + edges[j].w < dist[edges[j].v])
                dist[edges[j].v] = dist[edges[j].u] + edges[j].w;

    printf("Shortest delay from %s:\n", routers[src]);
    for(int i=0; i<n; i++)
        if(i != src)
            printf("%s = %d\n", routers[i], dist[i]);
}

int main() {
    char routers[4][2] = {"A","B","C","D"};
    int n = 4; 
    int m = 5; 

    Edge edges[5] = {
        {0,1,4}, 
        {0,2,5}, 
        {1,2,-2}, 
        {2,3,3}, 
        {3,1,1} 
    };

    bellman_ford(n, edges, m, 0, routers);

    printf("\nPerformance note:\n");
    printf("Adjacency List -> better for sparse networks.\n");
    printf("Adjacency Matrix -> better for dense networks.\n");

    return 0;
}
