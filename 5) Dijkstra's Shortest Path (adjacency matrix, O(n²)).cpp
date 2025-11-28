#include <iostream>
#include <climits>
using namespace std;
#define MAXN 20

int minDist(int dist[], int used[], int V) {
    int minVal = INT_MAX, minIdx = -1;
    for (int i = 0; i < V; i++) {
        if (!used[i] && dist[i] < minVal) {
            minVal = dist[i];
            minIdx = i;
        }
    }
    return minIdx;
}

void dijkstra(int V, int graph[MAXN][MAXN], int src) {
    int dist[MAXN];
    int used[MAXN];
    for (int i = 0; i < V; i++) {
        dist[i] = INT_MAX;
        used[i] = 0;
    }
    dist[src] = 0;

    for (int count = 0; count < V-1; count++) {
        int u = minDist(dist, used, V);
        if (u == -1) break;
        used[u] = 1;
        for (int v = 0; v < V; v++) {
            if (!used[v] && graph[u][v] && dist[u] != INT_MAX &&
                dist[u] + graph[u][v] < dist[v]) {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    cout << "Vertex   Distance from Source\n";
    for (int i = 0; i < V; i++)
        cout << i << " \t\t " << dist[i] << "\n";
}

int main() {
    int V = 6;
    int graph[MAXN][MAXN] = {0};

    graph[0][1] = graph[1][0] = 4;
    graph[0][2] = graph[2][0] = 4;
    graph[1][2] = graph[2][1] = 2;
    graph[1][3] = graph[3][1] = 5;
    graph[2][3] = graph[3][2] = 5;
    graph[2][4] = graph[4][2] = 7;
    graph[3][4] = graph[4][3] = 6;
    graph[3][5] = graph[5][3] = 3;
    graph[4][5] = graph[5][4] = 2;

    dijkstra(V, graph, 0);
    return 0;
}

