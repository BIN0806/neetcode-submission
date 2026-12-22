#include <stack>

using namespace std;

class Solution {
public:
    string simplifyPath(string path) {
        stack<char> stk = "/";
        string res;

        for (char c : path) {
            if (c == '.' && stk.back() == '.') {
                stk.pop()
                continue;
            }

            if (stk.back()== '/' && (c == '/' or c == '.')) {
                continue;
            }
            res.append(c.top());
        }

        return res;
    }
};