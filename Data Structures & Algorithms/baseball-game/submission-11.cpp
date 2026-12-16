#include <stack>

using namespace std;

class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> s;
        int a, b;

        for (string c : operations) {
            if (c == "D") {
                s.push(s.top() * 2);
            } else if (c == "+") {
                b = s.top();
                s.pop();

                a = s.top();

                s.push(b);
                s.push(a + b);
            } else if (c == "C") {
                s.pop();
            } else {
                s.push(stoi(c));
            }
        }
        int res = 0;
        while (!s.empty()) {
            res += s.top(); s.pop();
        }
        return res;
    }
};