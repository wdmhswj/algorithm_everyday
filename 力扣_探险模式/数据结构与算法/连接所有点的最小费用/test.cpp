
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        const int n = points.size();
        const int INF = INT_MAX;

        std::vector<bool> inMST(n, false);
        std::vector<int> dist(n, INF);

        int total = 0;
        dist[0] = 0;

        for (int i=0; i<n; ++i) {
            int u = -1;
            for (int j=0; j<n; ++j) {
                if (!inMST[j] && (u==-1 || dist[j]<dist[u])) {
                    u = j;
                }
            }

            inMST[u] = true;
            total += dist[u];

            for (int j=0; j<n; ++j) {
                if (!inMST[j]) {
                    int w= std::abs(points[j][0] - points[u][0]) + std::abs(points[j][1] - points[u][1]);
                    if (w < dist[j]) dist[j] = w;
                }
            }
        }
        return total;
    }
};


int main() {
    
    return 0;
}