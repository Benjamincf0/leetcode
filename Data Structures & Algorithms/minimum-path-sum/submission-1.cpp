class Solution {
public:
    int helper(int r, int c, vector<vector<int>>& grid, unordered_map<int,int>& memo) {
        if ((r == grid.size() || c == grid[0].size()) && (r == grid.size()-1 || c == grid[0].size()-1)) {
            return 0;
        } else if (r == grid.size() || c == grid[0].size()) {
            return std::numeric_limits<int>::max(); 
        }

        if (memo.contains(r*grid[0].size()+c)) {
            return memo[r*grid[0].size()+c];
        }

        int min_d = min(helper(r+1,c,grid,memo), helper(r,c+1,grid,memo));

        if (min_d == std::numeric_limits<int>::max()) {
            memo[r*grid[0].size()+c] = min_d;
            return min_d;
        }

        memo[r*grid[0].size()+c] = grid[r][c]+min_d;

        return grid[r][c] + min_d;
    }

    int minPathSum(vector<vector<int>>& grid) {
        std::unordered_map<int,int> memo;
        return helper(0,0,grid,memo);
    }
};