#include <iostream>
#include <queue>
using namespace std;

#define MAXN 20

void bfs(int n, int adj[MAXN][MAXN], int start) {
    int visited[MAXN];
    for (int i = 0; i < n; i++) visited[i] = 0;
    queue<int> q;
    visited[start] = 1;
    q.push(start);

    while (!q.empty()) {
        int u = q.front(); q.pop();
        cout << u << " ";
        for (int v = 0; v < n; v++) {
            if (adj[u][v] && !visited[v]) {
                visited[v] = 1;
                q.push(v);
            }
        }
    }
}

int main() {
    int n = 6;
    int adj[MAXN][MAXN] = {0};

    // Example undirected graph edges
    int edges[][2] = {
        {0,1},{0,2},{1,3},{2,3},{3,4},{4,5}
    };
    int m = 6;
    for (int i = 0; i < m; i++) {
        int u = edges[i][0], v = edges[i][1];
        adj[u][v] = 1;
        adj[v][u] = 1; // undirected
    }

    cout << "BFS from node 0: ";
    bfs(n, adj, 0);
    cout << endl;
    return 0;
}

