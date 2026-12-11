class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        if (heights.empty() || heights[0].empty()) return {};
        
        int m = heights.size();
        int n = heights[0].size();
        
        vector<vector<bool>> pacific(m, vector<bool>(n, false));
        vector<vector<bool>> atlantic(m, vector<bool>(n, false));
        
        // 1. Run DFS from top and bottom borders
        for (int c = 0; c < n; ++c) {
            dfs(heights, pacific, 0, c, heights[0][c]);
            dfs(heights, atlantic, m - 1, c, heights[m - 1][c]);
        }
        
        // 2. Run DFS from left and right borders
        for (int r = 0; r < m; ++r) {
            dfs(heights, pacific, r, 0, heights[r][0]);
            dfs(heights, atlantic, r, n - 1, heights[r][n - 1]);
        }
        
        // 3. Collect cells reachable by both oceans
        vector<vector<int>> result;
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (pacific[r][c] && atlantic[r][c]) {
                    result.push_back({r, c});
                }
            }
        }
        
        return result;
    }

private:
    void dfs(vector<vector<int>>& heights, vector<vector<bool>>& visited, int r, int c, int prevHeight) {
        int m = heights.size();
        int n = heights[0].size();
        
        // Base cases: out of bounds, already visited, or water cannot flow uphill from prevHeight
        if (r < 0 || r >= m || c < 0 || c >= n || visited[r][c] || heights[r][c] < prevHeight) {
            return;
        }
        
        visited[r][c] = true;
        
        // Explore all 4 directions
        dfs(heights, visited, r + 1, c, heights[r][c]);
        dfs(heights, visited, r - 1, c, heights[r][c]);
        dfs(heights, visited, r, c + 1, heights[r][c]);
        dfs(heights, visited, r, c - 1, heights[r][c]);
    }
};
