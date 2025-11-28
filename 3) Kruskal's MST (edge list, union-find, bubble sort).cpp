#include <iostream>
using namespace std;
#define MAXV 20
#define MAXE 100

struct Edge {
    int u, v, w;
};

int parent[MAXV];

int findp(int x) {
    while (parent[x] != x) x = parent[x];
    return x;
}
void unite(int a, int b) {
    int pa = findp(a), pb = findp(b);
    parent[pa] = pb;
}

int main() {
    int V = 6;
    Edge edges[] = {
        {0,1,4},{0,2,4},{1,2,2},{1,3,5},{2,3,5},{2,4,7},{3,4,6},{3,5,3},{4,5,2}
    };
    int E = 9;

    // Simple bubble sort edges by weight (ascending)
    for (int i = 0; i < E-1; i++) {
        for (int j = 0; j < E-1-i; j++) {
            if (edges[j].w > edges[j+1].w) {
                Edge t = edges[j]; edges[j] = edges[j+1]; edges[j+1] = t;
            }
        }
    }

    for (int i = 0; i < V; i++) parent[i] = i;

    Edge mst[MAXV];
    int cnt = 0;
    int cost = 0;

    for (int i = 0; i < E && cnt < V-1; i++) {
        int u = edges[i].u, v = edges[i].v, w = edges[i].w;
        int pu = findp(u), pv = findp(v);
        if (pu != pv) {
            unite(pu, pv);
            mst[cnt++] = edges[i];
            cost += w;
        }
    }

    cout << "Kruskal MST edges:\n";
    for (int i = 0; i < cnt; i++)
        cout << mst[i].u << " - " << mst[i].v << " (w=" << mst[i].w << ")\n";
    cout << "Total cost = " << cost << endl;

    return 0;
}

