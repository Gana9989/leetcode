class Solution {
public:
    void rotate(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = m;

        // Transpose
        for (int i = 0; i < m; i++) {
            for (int j = i; j < n; j++) {
                swap(mat[i][j], mat[j][i]);
            }
        }

        // Reverse rows of the matrix
        for (int i = 0; i < m; i++) {
            reverse(mat[i].begin(), mat[i].end());
        }
    }
};