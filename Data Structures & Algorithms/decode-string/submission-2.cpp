#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    string decodeString(string s) {
        string cur_str = "";
        int cur_num = 0;

        vector<string> stk;
        vector<int> cnts;

        for (char c : s) {
            if (isdigit(c)) {
                cur_num = (cur_num * 10) + (c - '0');
            }
            else if (c == '[') {
                stk.push_back(cur_str); cnts.push_back(cur_num);
                cur_str = ""; cur_num = 0;
            }
            else if (c == ']') {
                string temp = cur_str; // repeat cnt times
                
                // get checkpoint, what we have so far and add to it
                cur_str = stk.back(); stk.pop_back();
                int count = cnts.back(); cnts.pop_back();

                for (int i = 0; i < count; ++i) {
                    cur_str += temp;
                }
            } else {
                cur_str += c;
            }
        }

        // for (string s : stk) {
        //     cout << s << endl;
        // }
        // cout << "----------------" << endl;
        // for (int c : cnts) {
        //     cout << c << endl;
        // }

        return cur_str;
    }
};