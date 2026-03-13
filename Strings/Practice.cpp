#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

int N, M;
vector<vector<int>> adj;
vector<vector<int>> dist;
int min_cycle = INF, max_cycle = -1;

void dfs(int u, int start, int cost, int depth, vector<bool>& visited) {
    visited[u] = true;
    for (int v = 0; v < N; ++v) {
        if (adj[u][v] < INF) {
            if (v == start && depth >= 3) {
                max_cycle = max(max_cycle, cost + adj[u][v]);
            } else if (!visited[v]) {
                dfs(v, start, cost + adj[u][v], depth + 1, visited);
            }
        }
    }
    visited[u] = false;
}

int main() {
    cin >> N >> M;

    adj.assign(N, vector<int>(N, INF));
    dist.assign(N, vector<int>(N, INF));

    for (int i = 0; i < N; ++i) {
        adj[i][i] = 0;
        dist[i][i] = 0;
    }

    vector<tuple<int, int, int>> edges;

    for (int i = 0; i < M; ++i) {
        char a, b;
        int w;
        cin >> a >> b >> w;
        int u = a - 'a';
        int v = b - 'a';
        adj[u][v] = min(adj[u][v], w);
        adj[v][u] = min(adj[v][u], w);
        dist[u][v] = adj[u][v];
        dist[v][u] = adj[v][u];
        edges.push_back(make_tuple(u, v, w));
    }

    // Floyd-Warshall
    for (int k = 0; k < N; ++k)
        for (int i = 0; i < N; ++i)
            for (int j = 0; j < N; ++j)
                if (dist[i][k] < INF && dist[k][j] < INF)
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);

    // Min cycle detection (excluding 2-node cycles)
    for (int i = 0; i < edges.size(); ++i) {
        int u = get<0>(edges[i]);
        int v = get<1>(edges[i]);
        int w = get<2>(edges[i]);
        if (dist[v][u] < INF && dist[v][u] != adj[v][u]) {
            min_cycle = min(min_cycle, w + dist[v][u]);
        }
    }

    // Max cycle (DFS)
    for (int i = 0; i < N; ++i) {
        vector<bool> visited(N, false);
        dfs(i, i, 0, 1, visited);
    }

    cout << (min_cycle == INF ? -1 : min_cycle) << endl;
    cout << (max_cycle == -1 ? -1 : max_cycle) << endl;

    return 0;
}
int main(){
    int n,m ;cin>>n>>m;
   vector<int> ans(1e9,0;
}