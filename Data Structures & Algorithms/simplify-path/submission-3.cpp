#include <stack>

using namespace std;

class Solution {
public:
    string simplifyPath(string path) {
        stack<char> res = "/";
        for (char c : path) {
            if (c == '.' && res.back() == '.') {
                res.pop()
                continue;
            }
            
            if (res.back()== '/' && (c == '/' or c == '.')) {
                continue;
            }
            res += c;
        }

        return res;
    }
};