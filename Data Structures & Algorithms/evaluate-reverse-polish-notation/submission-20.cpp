#include <stack>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> stk; 
        unordered_set<string> oper = {"+", "-", "/","*"};

        int a, b;
        for (const string& s: tokens) {
            if (!oper.contains(s)) {
                stk.push(stoi(s));
            }
            else {
                b = stk.top(); stk.pop();
                a = stk.top(); stk.pop();
                if (s == "+") {
                    stk.push(a + b);
                }
                else if (s == "-") {
                    stk.push(a - b);
                }
                else if (s == "*") {
                    stk.push(a * b);
                }
                else if (s == "/") {
                    stk.push(a / b);
                }
            }
        }

        return stk.top();
    }
};
