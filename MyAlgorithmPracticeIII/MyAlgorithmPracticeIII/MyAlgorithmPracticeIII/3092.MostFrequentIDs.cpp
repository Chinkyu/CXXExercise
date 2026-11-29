// ok : map not enough.. need to use multiset 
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


// Time out... 
class _Solution {
public:
    vector<long long> mostFrequentIDs(vector<int>& nums, vector<int>& freq) {
        int l = nums.size();
        unordered_map<int, long long> m;

        vector<long long> ans;

        for (int i = 0; i < l; ++i) {
            m[nums[i]] += freq[i];

            auto max_it = std::max_element(
                m.begin(), m.end(),
                [](const auto& a, const auto& b) {
                    return a.second < b.second; // Compare by value
                }
            );

            ans.push_back(max_it->second);
        }

        return ans;

    }
};


class Solution {
public:
    vector<long long> mostFrequentIDs(vector<int>& nums, vector<int>& freq) {
        int l = nums.size();
        unordered_map<int, long long> m;
        multiset<long long > s;

        vector<long long> ans;

        for (int i = 0; i < l; ++i) {

            int old = m[nums[i]];
            m[nums[i]] += freq[i];

            if (old > 0) {
                auto it = s.find(old);
                if (it != s.end()) {
                    s.erase(it);
                }
            }
            s.insert(m[nums[i]]);

//            auto max_it = std::max_element(
//                m.begin(), m.end(),
//                [](const auto& a, const auto& b) {
//                    return a.second < b.second; // Compare by value
//                }
//            );

            ans.push_back(*s.rbegin());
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
