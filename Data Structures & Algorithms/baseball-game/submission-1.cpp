#include <stack>

using namespace std;

class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> s;
        int a, b;
        for (string s : operations) {
            if (s == "D") {
                s.push_back(s.top() * 2);
            }
            if ("+") {
                b = s.top();
                s.pop();

                a = s.peek();

                s.push_back(b);
                s.push_back(a + b);
            }
            else if ("C") {
                s,pop();
            } else {
                s.push_back(s);
            }
        }
    }
};