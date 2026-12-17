#include <stdio.h>
#define MAX 20

int adj[MAX][MAX];
int visited[MAX];
int queue[MAX];
int front = 0, rear = -1;

void bfs(int start, int n) {
    for (int i = 0; i < n; i++)
        visited[i] = 0;
    front = 0;
    rear = -1;

    visited[start] = 1;
    queue[++rear] = start;

    printf("BFS traversal from vertex %d: ", start);
    while (front <= rear) {
        int u = queue[front++];
        printf("%d ", u);
        for (int v = 0; v < n; v++) {
            if (adj[u][v] && !visited[v]) {
                visited[v] = 1;
                queue[++rear] = v;
            }
        }
    }
    printf("\n");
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

    bfs(start, n);
    return 0;
}
