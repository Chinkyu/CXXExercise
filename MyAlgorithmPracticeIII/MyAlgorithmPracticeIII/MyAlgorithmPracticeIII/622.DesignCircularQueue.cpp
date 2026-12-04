// skip
// Line 15 and 24: Using push_back and erase on a vector violates the fixed-size array and manual wrap-around requirement.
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

class MyCircularQueue {
public:
    int mK = 0;
    vector<int> v;

    MyCircularQueue(int k) {
        mK = k;
    }

    bool enQueue(int value) {
        if (v.size() >= mK) {
            return false;
        }

        v.push_back(value);
        return true;
    }

    bool deQueue() {
        if (v.size() <= 0) {
            return false;
        }

        v.erase(v.begin());
        return true;
    }

    int Front() {
        return v[0];
    }

    int Rear() {
        return v[v.size() - 1];
    }

    bool isEmpty() {
        if (v.size() > 0) {
            return false;
        }
        return true;
    }

    bool isFull() {
        if (v.size() >= mK) {
            return true;
        }
        return false;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */

int main() {
    char c;
    Solution sol;

    vector<vector<int>> des = { {1, 2, 1}, {2, 3, 0}, {3, 4, 1} };

    sol.createBinaryTree(des);


    cin >> c;
}
