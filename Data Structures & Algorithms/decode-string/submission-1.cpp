#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    string decodeString(string s) {
        string res = "";

        string cur_str = "";
        int cur_num = 0;

        vector<string> stk;
        vector<int> cnts;

        for (char c : s) {
            res += c;
            if (isdigit(c)) {
                cur_num = cur_num << 1 + c - '0';
            }
            else if (c == '[') {
                cnts.push_back(cur_num); cur_num = 0;
            }
            else if (c == ']') {
                stk.push_back(cur_str); cur_str = "";
            } else {
                cur_str += c;
            }
        }

        for (string s : stk) {
            cout << s << endl;
        }
        cout << "----------------" << endl;
        for (int c : cnts) {
            cout << c << endl;
        }

        return res;
    }
};