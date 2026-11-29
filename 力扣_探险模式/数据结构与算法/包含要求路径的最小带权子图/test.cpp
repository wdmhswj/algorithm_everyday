
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long minimumWeight(int n, vector<vector<int>>& edges, int src1, int src2, int dest) {
        const long long INF = 1e18;
        // 邻接表
        std::vector<std::vector<std::pair<int, int>>> graph(n), rgraph(n);
        for (auto& e: edges) {
            graph[e[0]].push_back({e[1], e[2]});
            rgraph[e[1]].push_back({e[0], e[2]});
        }

        auto dijkstra = [&](int src, const std::vector<std::vector<std::pair<int, int>>>& graph) -> std::vector<long long> {
            std::vector<long long> dist(n, INF);
            dist[src] = 0;
            std::priority_queue<std::pair<long long, int>, std::vector<std::pair<long long,int>>, std::greater<>> pq;
            pq.push({0LL, src});

            while (!pq.empty()) {
                auto [d, u] = pq.top(); pq.pop();

                if (d > dist[u]) continue;

                for (auto& [v, w]: graph[u]) {
                    if (dist[u] + w < dist[v] ) {
                        dist[v] = dist[u] + w;
                        pq.push({dist[v], v});
                    }
                }
            }
            return dist;
        };

        auto d1 = dijkstra(src1, graph);
        auto d2 = dijkstra(src2, graph);
        auto d3 = dijkstra(dest, rgraph);

        long long res = INF;
        for (int v=0; v<n; ++v) {
            if (d1[v]!=INF && d2[v]!=INF && d3[v]!=INF) {
                res = std::min(res, d1[v]+d2[v]+d3[v]);
            }
        }

        return res==INF ? -1 : res;
    }
};

int main() {
    
    return 0;
}