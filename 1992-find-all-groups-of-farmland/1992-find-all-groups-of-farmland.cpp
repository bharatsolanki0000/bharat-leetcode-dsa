class Solution {
public:
    int rowSize;
    int colSize;

    void dfs(vector<vector<int>>&land, int x, int y, vector<int>&temp){
        if(x<0 || y<0 || x==rowSize || y==colSize || land[x][y]==0){
            return ;
        }

        land[x][y]=0;

        temp[0]=min(temp[0], x);
        temp[1]=min(temp[1], y);

        temp[2]=max(temp[2], x);
        temp[3]=max(temp[3], y);

        vector<int> dr={0,1,-1,0};
        vector<int> dc={1,0,0,-1};

        for(int i = 0; i < 4; i++){
            dfs(land, x + dr[i], y + dc[i], temp);
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        rowSize=land.size();
        colSize=land[0].size();
        
        vector<vector<int>>ans;
        

        for(int i=0;i<rowSize;i++){
            for(int j=0;j<colSize;j++){

                if(land[i][j]==1){

                    vector<int> temp={i,j,i,j};
                    dfs(land,i,j, temp);

                    ans.push_back(temp);
                }
            }
        }

        return ans;
    }
};