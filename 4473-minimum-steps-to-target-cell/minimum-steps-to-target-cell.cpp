class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int rows = grid.size();
        int cols = grid[0].size();

        // Keep track of cells already added to BFS so we don't revisit them
        vector<vector<bool>> visited(rows, vector<bool>(cols, false));

        // Start BFS from the target cell; entering from outside costs at least 1 step
        queue<pair<int, int>> currentLevel;
        currentLevel.push({target[0], target[1]});
        visited[target[0]][target[1]] = true;

        int steps = 1;

        while (!currentLevel.empty()) {
            queue<pair<int, int>> nextLevel;

            while (!currentLevel.empty()) {
                auto [r, c] = currentLevel.front();
                currentLevel.pop();

                int mask = grid[r][c];

                // Check if this cell can exit straight to the outside
                bool canExitTop    = (r == 0)        && ((mask & (1 << 0)) != 0);
                bool canExitRight  = (c == cols - 1) && ((mask & (1 << 1)) != 0);
                bool canExitBottom = (r == rows - 1) && ((mask & (1 << 2)) != 0);
                bool canExitLeft   = (c == 0)        && ((mask & (1 << 3)) != 0);

                if (canExitTop || canExitRight || canExitBottom || canExitLeft) {
                    return steps;
                }

                // Explore open neighbors (Up, Right, Down, Left)
                if (r - 1 >= 0 && (mask & (1 << 0)) != 0 && !visited[r - 1][c]) {
                    visited[r - 1][c] = true;
                    nextLevel.push({r - 1, c});
                }
                if (c + 1 < cols && (mask & (1 << 1)) != 0 && !visited[r][c + 1]) {
                    visited[r][c + 1] = true;
                    nextLevel.push({r, c + 1});
                }
                if (r + 1 < rows && (mask & (1 << 2)) != 0 && !visited[r + 1][c]) {
                    visited[r + 1][c] = true;
                    nextLevel.push({r + 1, c});
                }
                if (c - 1 >= 0 && (mask & (1 << 3)) != 0 && !visited[r][c - 1]) {
                    visited[r][c - 1] = true;
                    nextLevel.push({r, c - 1});
                }
            }

            // Finished one step level; move to the next
            steps++;
            currentLevel = nextLevel;
        }

        // Target cannot be reached from any outside opening
        return -1;
    }
};