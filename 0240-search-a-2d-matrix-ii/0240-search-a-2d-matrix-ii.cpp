class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        int row = 0;   // top right se chalu hoga
        int col = n - 1;
        while (row < m && col >= 0) {
            if (matrix[row][col] == target)
                return true;
            else if (matrix[row][col] < target)  
                row++;  // agar chota hua toh row++ hoga niche jayega
            else
                col--;   // agar bada hua toh left jayega matlab col--
        }
        return false;
    }
};