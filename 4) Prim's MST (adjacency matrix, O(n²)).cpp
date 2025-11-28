#include <iostream>
#include <climits>
using namespace std;
#define MAXN 20

int minKey(int key[], int used[], int V) {
    int minVal = INT_MAX, minIdx = -1;
    for (int v = 0; v < V; v++) {
        if (!used[v] && key[v] < minVal) {
            minVal = key[v];
            minIdx = v;
        }
    }
    return minIdx;
}

void primMST(int V, int graph[MAXN][MAXN]) {
    int parent[MAXN]; // store constructed MST
    int key[MAXN];
    int used[MAXN];

    for (int i = 0; i < V; i++) {
        key[i] = INT_MAX;
        used[i] = 0;
    }

    key[0] = 0;
    parent[0] = -1;

    for (int count = 0; count < V-1; count++) {
        int u = minKey(key, used, V);
        used[u] = 1;
        for (int v = 0; v < V; v++) {
            if (graph[u][v] && !used[v] && graph[u][v] < key[v]) {
                parent[v] = u;
                key[v] = graph[u][v];
            }
        }
    }

    int total = 0;
    cout << "Prim MST edges:\n";
    for (int i = 1; i < V; i++) {
        cout << parent[i] << " - " << i << " (w=" << graph[i][parent[i]] << ")\n";
        total += graph[i][parent[i]];
    }
    cout << "Total cost = " << total << endl;
}

int main() {
    int V = 6;
    int graph[MAXN][MAXN] = {0};

    // fill adjacency matrix with given weights (0 = no edge)
    // example graph (symmetric)
    graph[0][1] = graph[1][0] = 4;
    graph[0][2] = graph[2][0] = 4;
    graph[1][2] = graph[2][1] = 2;
    graph[1][3] = graph[3][1] = 5;
    graph[2][3] = graph[3][2] = 5;
    graph[2][4] = graph[4][2] = 7;
    graph[3][4] = graph[4][3] = 6;
    graph[3][5] = graph[5][3] = 3;
    graph[4][5] = graph[5][4] = 2;

    primMST(V, graph);
    return 0;
}

