class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int maxArea = 0;
        for (int i = 0; i < grid.size(); i++)
            for (int j = 0; j < grid[0].size(); j++) {
                int area = 0;
                if (grid[i][j] == -1 || grid[i][j] == 0)
                    continue;
                if (grid[i][j] == 1) {
                    grid[i][j] = -1;
                    area = areaOfIsland(grid, i, j);
                    if (area > maxArea)
                        maxArea = area;
                }
            }
        
        return maxArea;
    }

    int areaOfIsland(vector<vector<int>>& grid, int i, int j) {
        grid[i][j] = -1;
        int area = 1;
        if (i > 0 && grid[i - 1][j] == 1) 
            area += areaOfIsland(grid, i - 1, j);
        
        if (i < grid.size() - 1 && grid[i + 1][j] == 1)
            area += areaOfIsland(grid, i + 1, j);
          
        if (j > 0 && grid[i][j - 1] == 1) 
            area += areaOfIsland(grid, i, j - 1);
        
        if (j < grid[0].size() - 1 && grid[i][j + 1] == 1) 
            area += areaOfIsland(grid, i, j + 1);

        return area;

    }
};
