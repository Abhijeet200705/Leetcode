
class Solution {
public:
    int countInvertedpyr(vector<vector<int>> grid) {
        int result = 0;
        int rows = grid.size();
        int cols = grid[0].size();

        for(int i = 1; i < rows; i++) {
            for(int j = 1; j < cols-1; j++) {

                if(grid[i][j] && grid[i-1][j]) {
                    grid[i][j] = min(grid[i-1][j-1],
                                     grid[i-1][j+1]) + 1;

                    result += grid[i][j] - 1;
                }
            }
        }
        return result;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int result = countInvertedpyr(grid);

        reverse(grid.begin(), grid.end());

        result += countInvertedpyr(grid);

        return result;
    }
};
