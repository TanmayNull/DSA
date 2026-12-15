
class Solution {
public:
    void dfs(vector<vector<int>>& land, int r1, int c1,
             int &r2, int &c2,
             vector<vector<int>>& directions, int m, int n) {

        land[r1][c1] = 0;

        r2 = max(r2, r1);
        c2 = max(c2, c1);

        for(auto &dir : directions) {
            int i1 = r1 + dir[0];
            int j1 = c1 + dir[1];

            if(i1 >= 0 && i1 < m &&
               j1 >= 0 && j1 < n &&
               land[i1][j1] == 1) {

                dfs(land, i1, j1, r2, c2, directions, m, n);
            }
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        vector<vector<int>> result;

        vector<vector<int>> directions{
            {0,1}, {0,-1}, {1,0}, {-1,0}
        };

        int m = land.size();
        int n = land[0].size();

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(land[i][j] == 1) {

                    int r1 = i;
                    int c1 = j;

                    int r2 = -1;
                    int c2 = -1;

                    dfs(land, r1, c1, r2, c2,
                        directions, m, n);

                    result.push_back({r1, c1, r2, c2});
                }
            }
        }

        return result;
    }
};
