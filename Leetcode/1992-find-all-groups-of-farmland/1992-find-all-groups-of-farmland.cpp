class Solution {
public:
    int m,n;
    void dfs(vector<vector<int>>& land,int r,int c,int& r2,int& c2){
        if(r==m||c==n||land[r][c]==0)
            return;
        land[r][c] = 0;
        r2 = max(r2,r);
        c2 = max(c2,c);
        dfs(land,r+1,c,r2,c2);
        dfs(land,r,c+1,r2,c2);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();
        vector<vector<int>> ans;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1){
                    int r2 = i,c2 = j;
                    dfs(land,i,j,r2,c2);
                    ans.push_back({i,j,r2,c2});
                }
            }
        }
        return ans;
    }
};