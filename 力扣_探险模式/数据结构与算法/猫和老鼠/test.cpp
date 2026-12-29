#include <bits/stdc++.h>
using namespace std;




class Solution {
public:
    int catMouseGame(vector<vector<int>>& graph) {
        int n = graph.size();

        // result[m][c][turn]:
        // 0 未知/平局, 1 老鼠胜, 2 猫胜
        vector<vector<vector<int>>> result(
            n, vector<vector<int>>(n, vector<int>(2, 0))
        );

        // degree[m][c][turn] 表示该状态还有多少条合法走法
        vector<vector<vector<int>>> degree(
            n, vector<vector<int>>(n, vector<int>(2, 0))
        );

        queue<tuple<int, int, int>> q;

        // 初始化终止状态和每个状态的合法走法数
        for (int m = 0; m < n; ++m) {
            // 猫不能在节点 0
            for (int c = 1; c < n; ++c) {
                for (int turn = 0; turn < 2; ++turn) {
                    if (m == 0) {
                        // 老鼠进洞
                        result[m][c][turn] = 1;
                        q.emplace(m, c, turn);
                    } else if (m == c) {
                        // 猫和老鼠同节点
                        result[m][c][turn] = 2;
                        q.emplace(m, c, turn);
                    } else {
                        if (turn == 0) {
                            // 轮到老鼠，可以走到所有邻居
                            degree[m][c][turn] = graph[m].size();
                        } else {
                            // 轮到猫，猫不能走到节点 0
                            int cnt = 0;
                            for (int v : graph[c]) {
                                if (v != 0) ++cnt;
                            }
                            degree[m][c][turn] = cnt;
                        }
                    }
                }
            }
        }

        // 反向 BFS
        while (!q.empty()) {
            auto [m, c, turn] = q.front();
            q.pop();

            int winner = result[m][c][turn];

            if (turn == 0) {
                // 当前轮到老鼠，说明上一步是猫移动的
                // 前驱状态是 (m, prevCat, 1)
                for (int prevCat : graph[c]) {
                    // 猫不能位于节点 0
                    if (prevCat == 0) continue;

                    // 前驱状态已经确定，跳过
                    if (result[m][prevCat][1] != 0) continue;

                    if (winner == 2) {
                        // 前驱轮到猫，且存在一步能到猫胜状态
                        result[m][prevCat][1] = 2;
                        q.emplace(m, prevCat, 1);
                    } else {
                        // 这个后继是老鼠胜，对猫不利
                        if (--degree[m][prevCat][1] == 0) {
                            // 猫所有走法都输
                            result[m][prevCat][1] = 1;
                            q.emplace(m, prevCat, 1);
                        }
                    }
                }
            } else {
                // 当前轮到猫，说明上一步是老鼠移动的
                // 前驱状态是 (prevMouse, c, 0)
                for (int prevMouse : graph[m]) {
                    // 前驱状态已经确定，跳过
                    if (result[prevMouse][c][0] != 0) continue;

                    if (winner == 1) {
                        // 前驱轮到老鼠，且存在一步能到老鼠胜状态
                        result[prevMouse][c][0] = 1;
                        q.emplace(prevMouse, c, 0);
                    } else {
                        // 这个后继是猫胜，对老鼠不利
                        if (--degree[prevMouse][c][0] == 0) {
                            // 老鼠所有走法都输
                            result[prevMouse][c][0] = 2;
                            q.emplace(prevMouse, c, 0);
                        }
                    }
                }
            }
        }

        // 初始状态：老鼠在 1，猫在 2，轮到老鼠
        // result 为 0 时表示平局
        return result[1][2][0];
    }
};


int main() {
    
    return 0;
}