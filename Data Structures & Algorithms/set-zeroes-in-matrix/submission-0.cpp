
class Solution {
public:
    void zeroes(int row, int col, vector<vector<int>>& matrix,
vector<vector<int>>& ans) {
        for (int i = 0; i < matrix[0].size(); i++) {
            ans[row][i] = 0;
        }

        for (int i = 0; i < matrix.size(); i++) {
            ans[i][col] = 0;
        }
    }

    void setZeroes(vector<vector<int>>& matrix) {
        int n = matrix.size(), m = matrix[0].size();
        vector<vector<int>> ans = matrix;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (matrix[i][j] == 0) {
                    zeroes(i, j, matrix, ans);
                }
            }
        }
        matrix = ans;
    }
};
