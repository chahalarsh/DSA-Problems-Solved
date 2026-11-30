class Solution {
public:
    vector<int> lastVisitedCell(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int i = 0, j = 0;
        while (true) {
            char c = grid[i][j];
            grid[i][j] = '0';

            if (c == 'L') {
                if (j <= 0 || grid[i][j - 1] == '0') {
                    return {i, j};
                }
                j--;
            } else if (c == 'R') {
                if (j >= n - 1 || grid[i][j + 1] == '0') {
                    return {i, j};
                }
                j++;
            } else if (c == 'U') {
                if (i <= 0 || grid[i - 1][j] == '0') {
                    return {i, j};
                }
                i--;
            } else if (c == 'D') {
                if (i >= m - 1 || grid[i + 1][j] == '0') {
                    return {i, j};
                }
                i++;
            } else {
                return {i, j};
            }
        }
    }
};
