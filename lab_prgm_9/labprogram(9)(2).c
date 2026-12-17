#include <stdio.h>
#define MAX 20

int adj[MAX][MAX];
int visited[MAX];

void dfs(int u, int n) {
    visited[u] = 1;
    printf("%d ", u);
    for (int v = 0; v < n; v++)
        if (adj[u][v] && !visited[v])
            dfs(v, n);
}

int main(void) {
    int n, start;

    printf("Number of vertices (max %d): ", MAX);
    scanf("%d", &n);
    if (n > MAX)
        n = MAX;

    printf("Enter the %d x %d adjacency matrix:\n", n, n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &adj[i][j]);

    printf("Source vertex: ");
    scanf("%d", &start);

    printf("DFS traversal from vertex %d: ", start);
    dfs(start, n);
    printf("\n");

    int allVisited = 1;
    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            allVisited = 0;
            break;
        }
    }

    if (allVisited)
        printf("The graph is connected\n");
    else
        printf("The graph is not connected\n");
    return 0;
}
