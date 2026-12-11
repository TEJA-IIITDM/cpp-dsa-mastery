#include <iostream>
#include <stack>
#include <string>

using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;

        for (char c : s) {
            // Push opening brackets onto the stack
            if (c == '(' || c == '{' || c == '[') {
                st.push(c);
            } 
            // Handle closing brackets
            else {
                // Closing bracket with no matching opening bracket
                if (st.empty()) return false;

                char topChar = st.top();
                if ((c == ')' && topChar != '(') ||
                    (c == '}' && topChar != '{') ||
                    (c == ']' && topChar != '[')) {
                    return false;
                }

                st.pop();
            }
        }

        // Valid only if all opening brackets have been closed
        return st.empty();
    }
};

int main() {
    Solution sol;

    string s1 = "()[]{}";
    string s2 = "([)]";
    string s3 = "{[]}";

    cout << s1 << " -> " << (sol.isValid(s1) ? "Valid" : "Invalid") << endl; // Valid
    cout << s2 << " -> " << (sol.isValid(s2) ? "Valid" : "Invalid") << endl; // Invalid
    cout << s3 << " -> " << (sol.isValid(s3) ? "Valid" : "Invalid") << endl; // Valid

    return 0;
}