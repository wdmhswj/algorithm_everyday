
#include <bits/stdc++.h>
using namespace std;

class Graph {
public:
    Graph(int n, vector<vector<int>>& edges) {
        _graph.resize(n);
        for (auto& e: edges) {
            _graph[e[0]].push_back({e[1], e[2]});
        }
    }
    
    void addEdge(vector<int> edge) {
        _graph[edge[0]].push_back({edge[1], edge[2]});
    }
    
    int shortestPath(int node1, int node2) {
        const long long INF = 1e18;
        std::vector<long long> dist(_graph.size(), INF);
        dist[node1] = 0;
        std::priority_queue<std::pair<long long, int>, std::vector<std::pair<long long,int>>, std::greater<>> pq;
        pq.push({0LL, node1});

        while (!pq.empty()) {
            auto [d, u] = pq.top(); pq.pop();

            if (d > dist[u]) continue;
            if (u == node2) return (int)d;

            for (auto& [v, w]: _graph[u]) {
                if (dist[u] + w < dist[v] ) {
                    dist[v] = dist[u] + w;
                    pq.push({dist[v], v});
                }
            }
        }
        return -1;
    }
private:
    std::vector<std::vector<std::pair<int, int>>> _graph;
};


class Graph {
public:
    Graph(int n, vector<vector<int>>& edges) : n(n) {
        dist.assign(n, vector<long long>(n, INF));
        for (int i = 0; i < n; ++i) dist[i][i] = 0;

        for (auto& e : edges) {
            int u = e[0], v = e[1], w = e[2];
            dist[u][v] = min(dist[u][v], (long long)w);
        }

        for (int k = 0; k < n; ++k)
            for (int i = 0; i < n; ++i) {
                if (dist[i][k] == INF) continue;
                for (int j = 0; j < n; ++j) {
                    if (dist[k][j] == INF) continue;
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
    }

    void addEdge(vector<int> edge) {
        int u = edge[0], v = edge[1], w = edge[2];

        if (w >= dist[u][v]) return;   // 新边不会改善

        for (int i = 0; i < n; ++i) {
            if (dist[i][u] == INF) continue;
            for (int j = 0; j < n; ++j) {
                if (dist[v][j] == INF) continue;
                dist[i][j] = min(dist[i][j], dist[i][u] + w + dist[v][j]);
            }
        }
    }

    int shortestPath(int node1, int node2) {
        if (dist[node1][node2] >= INF / 2) return -1;
        return (int)dist[node1][node2];
    }

private:
    int n;
    vector<vector<long long>> dist;
    static constexpr long long INF = 1e18;
};

/**
 * Your Graph object will be instantiated and called as such:
 * Graph* obj = new Graph(n, edges);
 * obj->addEdge(edge);
 * int param_2 = obj->shortestPath(node1,node2);
 */

int main() {
    
    return 0;
}