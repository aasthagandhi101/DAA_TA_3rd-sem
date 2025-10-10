#Q1

#include <stdio.h>
#include <limits.h>
#define INF 1000000000

typedef struct { 
	int u,v,w;
 } Edge;

void finding_neg_cycle(int n, Edge e[], int m, int s) {
    int dist[20], par[20];
    for(int i=1; i<=n; i++){
        dist[i] = INF;
        par[i] = -1;
    }
    dist[s] = 0;

    for(int i=1; i<n; i++)
        for(int j=0; j<m; j++)
            if(dist[e[j].u] + e[j].w < dist[e[j].v])
                dist[e[j].v] = dist[e[j].u] + e[j].w, par[e[j].v] = e[j].u;

    int x=-1;
    for(int j=0; j<m; j++)
        if(dist[e[j].u] + e[j].w < dist[e[j].v])
            x = e[j].v;

    if(x==-1) {
        printf("No negative cycle\n");
        return;
    }

    for(int i=0; i<n; i++)
        x = par[x];

    int c[20], cnt=0, y=x;
    do {
        c[cnt++] = y;
        y = par[y];
    } while(y != x);
    c[cnt++] = x;

    for(int i=0; i<cnt/2; i++) {
        int t = c[i];
        c[i] = c[cnt-i-1];
        c[cnt-i-1] = t;
    }

    int pos=-1;
    for(int i=0; i<cnt; i++)
        if(c[i]==2)
            pos = i;

    printf("Negative cycle found: ");
    if(pos!=-1) {
        for(int i=pos; i<cnt; i++)
            printf("%d ", c[i]);
        for(int i=1; i<=pos; i++)
            printf("%d ", c[i]);
    } else
        for(int i=0; i<cnt; i++)
            printf("%d ", c[i]);
    printf("\n");
}

int main() {
    int n=5, m=6;
    Edge e[] = {{1,2,4},{2,3,-10},{3,4,3},{4,2,2},{1,5,5},{5,4,2}};
    finding_neg_cycle(n, e, m, 1);
}

