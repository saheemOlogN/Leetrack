class Solution {
public:
vector<vector<int>> res;
vector<vector<int>> directions{{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
int m,n;
void dfs(vector<vector<int>>& land,int i,int j,int &r,int &c){
    land[i][j]=0;
    r=max(r,i);
    c=max(c,j);

    for(auto &d:directions){
        int i_=d[0]+i;
        int j_=d[1]+j;

        if(i_>=0 && i_<m && j_>=0 && j_<n && land[i_][j_]==1){
            dfs(land,i_,j_,r,c);
        }
    }

    

}
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m=land.size();
        n=land[0].size();
        int r=-1;
        int c=-1;

        for(int i=0;i<m;i++){
          for(int j=0;j<n;j++){

            if(land[i][j]==1){
               int r1 = i;
                    int c1 = j;
                    int r2 = -1;
                    int c2 = -1;
                    
                    dfs(land, i, j, r2, c2);
                    res.push_back({r1, c1, r2, c2});
            }
          }
        }

        return res;
    }
};