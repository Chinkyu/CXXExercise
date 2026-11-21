// see answer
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
    void findcmb(int ind, int n, int sum, vector<int>& ds, vector<vector<int>>& res) {
        if (sum < 0 || sum == 0 || ind == 10 || ds.size() == n) {
            if (sum == 0 && ds.size() == n) res.push_back(ds);
            return;
        }

        ds.push_back(ind);
        findcmb(ind + 1, n, sum - ind, ds, res);
        ds.pop_back();
        findcmb(ind + 1, n, sum, ds, res);
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> res;
        vector<int> ds;
        findcmb(1, k, n, ds, res);
        return res;
    }
};

int main() {
    char c;

    TreeNode* root = new TreeNode(1);
    root->right = new TreeNode(2);
    root->right->left = new TreeNode(3);

    Solution sol;

    cout << sol.longestZigZag(root);

    cin >> c;
}
