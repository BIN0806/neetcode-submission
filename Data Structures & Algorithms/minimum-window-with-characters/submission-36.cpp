#include <unordered_map>
class Solution {
public:
    string minWindow(string s, string t) {
        if (t.empty()) return "";

        unordered_map<char, int> countT, count_window;
        pair<int, int> res = {-1, -1};
        for (char c : t) {
            countT[c]++;
        }
        
        int have = 0, need = countT.size(); // size of dict = # of kv pairs
        int l = 0;
        int resLen = INT_MAX;
        char c;
        for (int r = 0; r < s.size(); ++r) {
            char c = s[r];
            count_window[c]++;

            // not sufficient to check if it exists, if value is also non-zero
            if (countT.count(c) && count_window[c] == countT[c]) {
                have++; 
                // if the # of specific characters match, up until the length of need
            }


            // reached our goal, tighten bounds?
            while (have == need) {
                if ((r - l + 1) < resLen) {
                    resLen = r - l + 1;
                    res = {l , r};
                }

                count_window[s[l]]--;
                if (countT.count(s[l]) && count_window[s[l]] < countT[s[l]]) {
                    have--; 
                }
                l++;
            }
        }
        return resLen == INT_MAX ? "" : s.substr(res.first, resLen);
    }
};
