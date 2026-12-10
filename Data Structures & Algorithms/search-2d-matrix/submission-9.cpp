class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size(), m = matrix[0].size();
        int l = 0, r = n * m;
        int mid, i, j;

        while (l < r) {
            mid = (r + l) / 2;
            i = mid / m, j = mid % m;
            if (matrix[i][j] == target) {
                return true;
            }
            else if (matrix[i][j] < target) {
                l = mid + 1;
            }
            else if (matrix[i][j] > target) {
                r = mid;
            }
        }

        return false;
    }
};
