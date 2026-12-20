// Pro 6: Graph Traversal using BFS and DFS
#include <stdio.h>
#define MAX 20
int graph[MAX][MAX], visited[MAX], n;
void dfs(int v) {
    int i; visited[v] = 1; printf("%d ", v);
    for (i = 0; i < n; i++) if (graph[v][i] && !visited[i]) dfs(i);
}
void bfs(int start) {
    int q[MAX], front = 0, rear = 0, i, v;
    for (i = 0; i < n; i++) visited[i] = 0;
    q[rear++] = start; visited[start] = 1;
    while (front < rear) {
        v = q[front++]; printf("%d ", v);
        for (i = 0; i < n; i++) if (graph[v][i] && !visited[i]) { visited[i] = 1; q[rear++] = i; }
    }
}
int main() {
    int i, j, start;
    printf("Enter number of vertices: "); scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++) for (j = 0; j < n; j++) scanf("%d", &graph[i][j]);
    printf("Enter start vertex (0 to %d): ", n - 1); scanf("%d", &start);
    printf("BFS: "); bfs(start);
    for (i = 0; i < n; i++) visited[i] = 0;
    printf("\nDFS: "); dfs(start); printf("\n");
    return 0;
}