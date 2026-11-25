// see answer : 답봤고.. 이렇게 해서 되는게 신기.. 
// Multi-Source BFS 라고 하는데.... 맞는지????
#include <iostream>
#include <vector>
#include <unordered_map>
#include <map>
#include <queue>
#include <set>
#include <unordered_set>
#include <string>
#include <sstream>
#include <iomanip>
#include <algorithm>
#include <stack>
#include <bitset>
#include <set>
#include <list>
#include <regex>
#include <memory>
#include <random>

using namespace std;

// Timeout... !! 
class _Solution {
public:
    vector<vector<int>> colorGrid(int n, int m, vector<vector<int>>& sources) {
        int r = (m * n) - sources.size();

        // build grid
        vector<vector<int>> v(n, vector<int>(m, 0));
        for (int i = 0; i < sources.size(); ++i) {
            v[sources[i][0]][sources[i][1]] = sources[i][2];
        }

        while (r > 0) {
            map<vector<int>, int> um;

            for (int l = 0; l < n; l++) {
                for (int c = 0; c < m; c++) {
                    
                    if (v[l][c] != 0) {
                        
                        // up
                        if (0 <= l - 1) {
                            if (v[l - 1][c] == 0) {
                                if (um.find({ l - 1, c }) == um.end()) {
                                    um[{l - 1, c}] = v[l][c];
                                    r--;
                                }
                                else { // exist : if (um.find({ l - 1, c }) != um.end()) {
                                    um[{l - 1, c}] = max(um[{l - 1, c}], v[l][c]);
                                }
                            }
                        }
                        // down
                        if (l + 1 < n) {
                            if (v[l + 1][c] == 0) {
                                if (um.find({ l + 1, c }) == um.end()) {
                                    um[{l + 1, c}] = v[l][c];
                                    r--;
                                }
                                else { // exist : if (um.find({ l + 1, c }) != um.end()) {
                                    um[{l + 1, c}] = max(um[{l + 1, c}], v[l][c]);
                                }
                            }
                        }

                        // left
                        if (0 <= c - 1) {
                            if (v[l][c - 1] == 0) {
                                if (um.find({ l, c - 1 }) == um.end()) {
                                    um[{l, c - 1}] = v[l][c];
                                    r--;
                                }
                                else { //:: ckkang : if (um.find({ l, c - 1 }) != um.end()) {
                                    um[{l, c - 1}] = max(um[{l, c - 1}], v[l][c]);
                                }
                            }
                        }
                        // right
                        if (c + 1 < m) {
                            if (v[l][c + 1] == 0) {
                                if (um.find({ l, c + 1 }) == um.end()) {
                                    um[{l, c + 1}] = v[l][c];
                                    r--;
                                }
                                else if (um.find({ l, c + 1 }) != um.end()) {
                                    um[{l, c + 1}] = max(um[{l, c + 1}], v[l][c]);
                                }
                            }
                        }
                    }
                }
            }

            for (auto& it : um) {
                v[it.first[0]][it.first[1]] = it.second;
            }

        }

        return v;

    }
};

class Solution {
public:
    vector<vector<int>> colorGrid(int n, int m, vector<vector<int>>& sources) {
        sort(sources.begin(), sources.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[2] > b[2];
            });
        vector<vector<int>> A(n, vector<int>(m, 0));
        for (const auto& s : sources) {
            A[s[0]][s[1]] = s[2];
        }
        int dx[] = { 1, -1, 0, 0 }, dy[] = { 0, 0, 1, -1 };
        for (int k = 0; k < sources.size(); ++k) {
            int i = sources[k][0], j = sources[k][1], v = sources[k][2];
            for (int d = 0; d < 4; ++d) {
                int x = i + dx[d], y = j + dy[d];
                if (x >= 0 && x < n && y >= 0 && y < m && A[x][y] == 0) {
                    A[x][y] = v;
                    sources.push_back({ x, y, v });  //:: 이거 이렇게 하면 안됨... 루트에서 추가 하는문제 있음.. 
                    // 이렇게 해서 될것 같음.. 새로 추가된 node 들은 new turn 이 되니... 말이 된다... 
                }
            }
        }
        return A;
    }
};



int main() {
    char c;

    vector<vector<int>> sources = { { 0, 0, 5}, {0, 3, 4}, {0, 2, 1} };

    Solution sol;

    vector<vector<int>> ans = sol.colorGrid(1, 5, sources);

    for (auto& it : ans) {
        for (auto& jt : it) {
            cout << jt << " ";
        }
        cout << endl;
    }


    cin >> c;
}
