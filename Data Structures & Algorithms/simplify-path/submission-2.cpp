class Solution {
public:
    string simplifyPath(string path) {
        string res = "/";
        for (char c : path) {
            if (res.back()== '/' && (c == '/' or c == '.')) {
                continue;
            }
            res += c;
        }

        return res;
    }
};