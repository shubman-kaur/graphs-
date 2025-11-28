#include <iostream>
using namespace std;
#define MAXN 20

void dfsUtil(int u, int n, int adj[MAXN][MAXN], int visited[]) {
    visited[u] = 1;
    cout << u << " ";
    for (int v = 0; v < n; v++) {
        if (adj[u][v] && !visited[v]) dfsUtil(v, n, adj, visited);
    }
}

void dfs(int n, int adj[MAXN][MAXN], int start) {
    int visited[MAXN];
    for (int i = 0; i < n; i++) visited[i] = 0;
    dfsUtil(start, n, adj, visited);
}

int main() {
    int n = 6;
    int adj[MAXN][MAXN] = {0};
    int edges[][2] = {
        {0,1},{0,2},{1,3},{2,3},{3,4},{4,5}
    };
    int m = 6;
    for (int i = 0; i < m; i++) {
        int u = edges[i][0], v = edges[i][1];
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    cout << "DFS from node 0: ";
    dfs(n, adj, 0);
    cout << endl;
    return 0;
}

