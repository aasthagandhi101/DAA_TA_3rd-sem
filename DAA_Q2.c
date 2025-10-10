//Q2

#include <stdio.h>
#include <math.h>

#define MAX 10
#define INF 999

typedef struct { 
    int u,v;
    double w;
    } Edge;

void check_arbitrage(char currency[][4], int n, double rate[][MAX]) {
    Edge e[MAX*MAX];
    int m = 0;
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            if(rate[i][j] > 0 && i != j)
                e[m++] = (Edge){i, j, -log(rate[i][j])};

    double dist[MAX];
    int parent[MAX];
    for(int i = 0; i < n; i++)
        dist[i] = INF, parent[i] = -1;
    dist[0] = 0;

    for(int k = 0; k < n-1; k++)
        for(int i = 0; i < m; i++)
            if(dist[e[i].u] + e[i].w < dist[e[i].v])
                dist[e[i].v] = dist[e[i].u] + e[i].w, parent[e[i].v] = e[i].u;

    for(int i = 0; i < m; i++) {
        int u = e[i].u;
        int v = e[i].v;
        if(dist[u] + e[i].w < dist[v]) {
            int cycle[MAX], cnt = 0, x = v;
            for(int k = 0; k < n; k++)
                x = parent[x];
            int start = x;
            do {
                cycle[cnt++] = x;
                x = parent[x];
            } while(x != start);
            cycle[cnt++] = start;

            for(int k = 0; k < cnt/2; k++) {
                int t = cycle[k];
                cycle[k] = cycle[cnt-k-1];
                cycle[cnt-k-1] = t;
            }

            printf("Arbitrage found:\n");
            for(int k = 0; k < cnt; k++) {
                printf("%s", currency[cycle[k]]);
                if(k < cnt-1)
                    printf(" -> ");
            }
            printf("\n");
            return;
        }
    }

    printf("No arbitrage opportunity\n");
}

int main() {
    char currency[3][4] = {"USD","EUR","GBP"};
    double rate[3][MAX] = {
        {1, 0.9, 0},
        {0, 1, 0.8},
        {1.4, 0, 1}
    };

    check_arbitrage(currency, 3, rate);
}
