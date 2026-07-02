class Solution {
public:
    int m, n;
    vector<vector<int>> grid;
    vector<vector<int>> memo;

    bool dfs(int i, int j, int health) {

        // Out of bounds
        if (i < 0 || i >= m || j < 0 || j >= n)
            return false;

        // Lose health if current cell is unsafe
        health -= grid[i][j];

        // Health exhausted
        if (health <= 0)
            return false;

        // Destination reached
        if (i == m - 1 && j == n - 1)
            return true;

        // Already visited with better or equal remaining health
        if (memo[i][j] >= health)
            return false;

        memo[i][j] = health;

        return dfs(i + 1, j, health) ||
               dfs(i - 1, j, health) ||
               dfs(i, j + 1, health) ||
               dfs(i, j - 1, health);
    }

    bool findSafeWalk(vector<vector<int>>& grid, int health) {
        this->grid = grid;
        m = grid.size();
        n = grid[0].size();

        memo.assign(m, vector<int>(n, -1));

        return dfs(0, 0, health);
    }
};