
class Solution {
public:
    vector<vector<int>> arr;
    int row, col;

    vector<int> dx = {1, -1, 0, 0};
    vector<int> dy = {0, 0, 1, -1};

    void solve(vector<vector<char>>& grid, int i, int j) {

        if(i < 0 || i >= row || j < 0 || j >= col)
            return;

        if(arr[i][j] == 1 || grid[i][j] == '0')
            return;

        arr[i][j] = 1;

        for(int r = 0; r < 4; r++) {
            int nr = i + dx[r];
            int nc = j + dy[r];

            solve(grid, nr, nc);
        }
    }

    int numIslands(vector<vector<char>>& grid) {

        if(grid.empty()) return 0;

        row = grid.size();
        col = grid[0].size();

        arr.resize(row, vector<int>(col, 0));

        int count = 0;

        for(int i = 0; i < row; i++) {
            for(int j = 0; j < col; j++) {

                if(arr[i][j] == 0 && grid[i][j] == '1') {
                    count++;
                    solve(grid, i, j);
                }
            }
        }

        return count;
    }
};
