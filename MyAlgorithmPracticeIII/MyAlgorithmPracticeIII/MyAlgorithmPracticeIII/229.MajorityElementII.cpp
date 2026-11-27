// easy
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

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int l = nums.size();

        unordered_map<int, int> m;

        for (auto& it : nums) {
            m[it]++;
        }

        vector<int> ans;
        for (auto& it : m) {
            if (it.second > l / 3) {
                ans.push_back(it.first);
            }
        }

        return ans;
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
