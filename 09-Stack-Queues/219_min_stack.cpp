/*
    Problem: Min Stack (LeetCode 155)
    Platform: LeetCode / Striver's A2Z DSA Sheet
    Link: https://leetcode.com/problems/min-stack/
    Difficulty: Medium
    Approach: Pair Stack — store {value, currentMin} at each level for O(1) minimum retrieval
    Time: O(1) for push, pop, top, and getMin
    Space: O(N) auxiliary space
*/
#include <iostream>
#include <stack>
#include <algorithm>

using namespace std;

class MinStack {
private:
    // Stores {value, minimum_so_far}
    stack<pair<int, int>> st;

public:
    MinStack() {}

    void push(int val) {
        if (st.empty()) {
            st.push({val, val});
        } else {
            int currentMin = min(val, st.top().second);
            st.push({val, currentMin});
        }
    }

    void pop() {
        if (!st.empty()) {
            st.pop();
        }
    }

    int top() {
        return st.top().first;
    }

    int getMin() {
        return st.top().second;
    }
};

int main() {
    MinStack minStack;
    minStack.push(-2);
    minStack.push(0);
    minStack.push(-3);

    cout << "Minimum element: " << minStack.getMin() << endl; // Output: -3
    minStack.pop();
    cout << "Top element: " << minStack.top() << endl;         // Output: 0
    cout << "Minimum element: " << minStack.getMin() << endl; // Output: -2

    return 0;
}