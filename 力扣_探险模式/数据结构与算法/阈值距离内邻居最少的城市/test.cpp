
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        const int INF = 1e9;
        std::vector<std::vector<std::pair<int, int>>> graph(n);
        for (auto& e: edges) {
            graph[e[0]].push_back({e[1], e[2]});
            graph[e[1]].push_back({e[0], e[2]});
        }

        int minNum = n;
        int res = n;
        for (int src=0; src<n; ++src) {
            std::vector<int> dist(n, INF);
            std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>, std::greater<>> pq;
            pq.push({0, src});
            dist[src] = 0;
            while (!pq.empty()) {
                auto [d, u] = pq.top(); pq.pop();
                if (d > dist[u]) continue;
                for (auto& [v, w]: graph[u]) {
                    if (dist[v] > dist[u] + w) {
                        dist[v] = dist[u] + w;
                        pq.push({dist[v], v});
                    }
                }
            }

            int cnt = 0;
            for (int i=0; i<n; ++i) {
                if (dist[i] <= distanceThreshold) ++cnt;
            }
            if (cnt <= minNum) {
                minNum = cnt;
                res = src;
            }
        }
        return res;
    }
};


int main() {
    
    return 0;
}