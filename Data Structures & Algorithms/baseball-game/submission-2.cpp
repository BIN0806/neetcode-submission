#include <stack>

using namespace std;

class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> s;
        int a, b;
        for (string c : operations) {
            if (c == "D") {
                s.push_back(s.top() * 2);
            } else if (c == "+") {
                b = s.top();
                s.pop();

                a = s.top();

                s.push_back(b);
                s.push_back(a + b);
            } else if (c == "C") {
                s,pop();
            } else {
                s.push_back(s);
            }
        }
    }
};