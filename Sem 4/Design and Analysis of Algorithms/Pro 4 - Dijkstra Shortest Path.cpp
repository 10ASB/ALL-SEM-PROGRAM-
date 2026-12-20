// Pro 4: Dijkstra's Single Source Shortest Path
#include <iostream>
using namespace std;
#define N 20
int main() {
    int n, g[N][N], d[N], used[N] = {0}, source;
    cout << "Enter vertices: "; cin >> n;
    cout << "Enter adjacency matrix (0 for no edge):\n";
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) cin >> g[i][j];
    cout << "Enter source vertex (0-based): "; cin >> source;
    for (int i = 0; i < n; i++) d[i] = 1000000;
    d[source] = 0;
    for (int count = 0; count < n; count++) {
        int u = -1;
        for (int i = 0; i < n; i++) if (!used[i] && (u == -1 || d[i] < d[u])) u = i;
        if (u == -1 || d[u] == 1000000) break;
        used[u] = 1;
        for (int v = 0; v < n; v++) if (g[u][v] > 0 && d[u] + g[u][v] < d[v]) d[v] = d[u] + g[u][v];
    }
    for (int i = 0; i < n; i++) cout << "Distance to " << i << " = " << d[i] << endl;
    return 0;
}