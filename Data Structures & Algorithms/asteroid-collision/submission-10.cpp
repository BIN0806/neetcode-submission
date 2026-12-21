#include <stack>

using namespace std;

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> stk;
        for (int a : asteroids) {
            if (a < 0 && stk.top() > 0 || a > 0 && stk.top() < 0) {
                stk.pop();
                stk.append(a);
            } else { stk.append(a);}
        }

        return stk;
    }
};