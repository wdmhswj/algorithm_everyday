

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> findCriticalAndPseudoCriticalEdges(int n, vector<vector<int>>& edges) {
        const int m = edges.size();

        // 给每条边附带原始下标，按权值排序
        std::vector<std::array<int, 4>> es; // {w, u, v, idx}
        for (int i=0; i<m; ++i) {
            es.push_back({edges[i][2], edges[i][0], edges[i][1], i});
        }
        std::sort(es.begin(), es.end());

        // 并查集 find
        auto find = [](std::vector<int>& p, int x) {
            while (p[x] != x) {
                p[x] = p[p[x]];
                x = p[x];
            }
            return x;
        };

        // Kruskal: skip 表示禁用某条边，force 表示强制使用某条边
        auto kruskal = [&](int skip, int force) -> long long {
            std::vector<int> p(n);
            std::iota(p.begin(), p.end(), 0);

            long long total = 0; // 总权重
            int used = 0; // 使用的边数

            // 强制使用 force 这条边
            if (force != -1) {
                int u = edges[force][0], v = edges[force][1], w = edges[force][2];
                int ru = find(p, u), rv = find(p, v);
                if (ru != rv) {
                    p[ru] = rv;
                    total += w;
                    ++used;
                }
            }

            for (auto& [w, u, v, idx]: es) {
                if (idx == skip || idx == force) continue;
                int ru = find(p, u), rv = find(p, v);
                if (ru != rv) {
                    p[ru] = rv;
                    total += w;
                    if (++used == n-1) break;
                }
            }
            return used == n-1 ? total : LLONG_MAX;
        };

        long long base = kruskal(-1, -1);

        std::vector<int> critical, pseudo;

        for (int i=0; i<m; ++i) {
            long long without = kruskal(i, -1);
            if (without > base) {
                critical.push_back(i);
            } else {
                long long with = kruskal(-1, i);
                if (with == base) {
                    pseudo.push_back(i);
                }
            }
        }
        return {critical, pseudo};
    }
};

int main() {
    
    return 0;
}