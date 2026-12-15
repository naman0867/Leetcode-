class Solution {
public:
int m,n;
void dfs(int r, int c,vector<vector<int>>& land, int& maxR,int& maxC){
    if(r<0 || c<0 || r>=m || c>=n || land[r][c] == 0)
    return;
    land[r][c] = 0;
    maxR = max(maxR,r);
    maxC = max(maxC,c);
    dfs(r+1,c,land,maxR,maxC);
    dfs(r-1,c,land,maxR,maxC);
    dfs(r,c+1,land,maxR,maxC);
    dfs(r,c-1,land,maxR,maxC);
}
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();

        vector<vector<int>> ans;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j] == 1){
                    int maxR = i;
                    int maxC = j;
                    dfs(i,j,land,maxR,maxC);
                    ans.push_back({i,j,maxR,maxC});
                }
            }
        }
        return ans;
    }
};