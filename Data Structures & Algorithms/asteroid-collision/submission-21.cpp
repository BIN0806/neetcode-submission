#include <stack>

using namespace std;

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> stk;
        int diff;
        for (int& a : asteroids) {
            while (!stk.empty() && stk.back() > 0 && a < 0) {
                diff = stk.back() + a;
                if (diff < 0) { stk.pop_back();} 
                else if (diff > 0) { a = 0;} 
                else { a = 0; stk.pop_back();}
            }
            if (a != 0) { stk.push_back(a); }
        }

        return stk;
    }
};

// #include <stack>

// using namespace std;

// class Solution {
// public:
//     vector<int> asteroidCollision(vector<int>& asteroids) {
//         int n = asteroids.size();
//         int j = -1;

//         for (int& a : asteroids) {
//             while (j >= 0 && asteroids[j] > 0 && a < 0) {
//                 if (asteroids[j] > abs(a)) {
//                     a = 0;
//                     break;
//                 } else if (a == 0 && stk.top() == 0) {
//                     j--;
//                     a = 0;
//                     break;
//                 } else {j--;}

//                 stk.pop();
//                 stk.push(a);
//             } if (a != 0) { asteroids[++j] = a;}
//         }

//         asteroids.resize(j + 1);
//         return asteroids;
//     }
// };