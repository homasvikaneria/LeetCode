class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int r1=0,r2=0,c1=0,c2=0;
        int m=land.size();
        int n=land[0].size();
        vector<vector<int>> ans;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1){
                    r1=i;
                    c1=j;
                    c2=j;
                    while(c2<n && land[i][c2]==1){
                        c2++;
                    }
                    c2--;
                    r2=i;
                    while(r2<m && land[r2][c1]==1){
                        r2++;
                    }
                    r2--;

                    ans.push_back({r1,c1,r2,c2});
                    for (int x = r1; x <= r2; x++) {
                        for (int y = c1; y <= c2; y++) {
                            land[x][y] = 0;
                        }
                    }
                }
            }
        }  
        return ans; 
    }
};