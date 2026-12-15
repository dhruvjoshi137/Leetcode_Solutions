
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int rows = land.size();
        int cols = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (land[i][j] == 1) {
                    int r = i;
                    int c = j;
                    while (c < cols && land[i][c] == 1) {
                        c++;
                    }
                    while (r < rows && land[r][j] == 1) {
                        r++;
                    }
                    ans.push_back({i, j, r - 1, c - 1});
                    for (int x = i; x < r; x++) {
                        for (int y = j; y < c; y++) {
                            land[x][y] = 0;
                        }
                    }
                }
            }
        }

        return ans;
    }
};
