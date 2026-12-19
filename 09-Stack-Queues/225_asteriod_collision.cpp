/*
    Problem: Asteroid Collision (LeetCode 735)
    Platform: LeetCode / Striver's A2Z DSA Sheet
    Link: https://leetcode.com/problems/asteroid-collision/
    Difficulty: Medium
    Approach: Stack Simulation using vector — resolve right-moving (+) vs left-moving (-) collisions in place
    Time: O(N)
    Space: O(N) auxiliary space (output vector)
*/
#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st;

        for (int x : asteroids) {
            if (x > 0) {
                st.push_back(x);
            } else {
                // Destroy smaller right-moving asteroids
                while (!st.empty() && st.back() > 0 && st.back() < abs(x)) {
                    st.pop_back();
                }

                // Equal size: both explode
                if (!st.empty() && st.back() > 0 && st.back() == abs(x)) {
                    st.pop_back();
                } 
                // No right-moving asteroid left to collide with
                else if (st.empty() || st.back() < 0) {
                    st.push_back(x);
                }
            }
        }

        return st;
    }
};

int main() {
    Solution sol;

    vector<vector<int>> testCases = {
        {5, 10, -5},     // Expected: [5, 10]
        {8, -8},         // Expected: []
        {10, 2, -5},     // Expected: [10]
        {-2, -1, 1, 2}   // Expected: [-2, -1, 1, 2]
    };

    for (auto& asteroids : testCases) {
        vector<int> result = sol.asteroidCollision(asteroids);
        cout << "Result: [";
        for (size_t i = 0; i < result.size(); i++) {
            cout << result[i] << (i + 1 < result.size() ? ", " : "");
        }
        cout << "]" << endl;
    }

    return 0;
}