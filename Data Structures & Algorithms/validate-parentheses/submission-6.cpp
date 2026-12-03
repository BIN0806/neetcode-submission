#include <stack>
#include <unordered_map>

using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> stk;
        unordered_map<char, char> mp = {
            {'{', '}'},
            {'[', ']'},
            {'(', ')'}
        };

        for (char c : s) {
            if (mp.contains(c)) {
                stk.push(c);
            } else if (!stk.empty() && c == mp[stk.top()]) {
                stk.pop();
            } else {
                return false;
            }
        }

        return stk.empty() ? true : false;
    }
};
