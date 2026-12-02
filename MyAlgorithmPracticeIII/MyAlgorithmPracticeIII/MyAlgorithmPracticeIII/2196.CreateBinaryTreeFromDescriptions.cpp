// ok : two map...  debugging. 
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

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode* left, TreeNode* right) : val(x), left(left), right(right) {}
};

class Solution {
public:

    TreeNode* traverse(unordered_map<int, vector<int>>& m, TreeNode* p) {

        if (m.find(p->val) == m.end()) {
            return p;
        }

        if (m[p->val][0] != 0) {
            p->left = new TreeNode(m[p->val][0]);
            traverse(m, p->left);
        }

        if (m[p->val][1] != 0) {
            p->right = new TreeNode(m[p->val][1]);
            traverse(m, p->right);

        }

        return p;
    }

    TreeNode* createBinaryTree(vector<vector<int>>& descriptions) {

        unordered_map<int, vector<int>> m;
        unordered_map<int, int> r;

        for (auto& it : descriptions) {

            if (m.find(it[0]) == m.end()) {
                m[it[0]] = { 0, 0 };
            }

            r[it[0]]++; // parents 1

            if (it[2] == 1) {  // left
                m[it[0]][0] = it[1];
                r[it[1]] -= 3;  // child -2
            }
            else {
                m[it[0]][1] = it[1];
                r[it[1]] -= 3;  // child -2
            }
        }

        int r_val;
        for (auto& it : r) {
            if (it.second >= 1) {
                r_val = it.first;
                break;
            }
        }

        TreeNode* root = new TreeNode(r_val);

        traverse(m, root);

        return root;
    }
};

int main() {
    char c;
    Solution sol;

    vector<vector<int>> des = { {1, 2, 1}, {2, 3, 0}, {3, 4, 1} };

    sol.createBinaryTree(des);


    cin >> c;
}
