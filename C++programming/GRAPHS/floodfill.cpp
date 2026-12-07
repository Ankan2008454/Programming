class Solution {
public:
    void dfs(int row,int column,vector<vector<int>>& ans,vector<vector<int>>& image,int delrow[],int delcol[],int color,int inicolor)
    {
        int n=image.size();
        int m=image[0].size();
        ans[row][column]=color;
        for(int i=0;i<4;i++)
        {
            int nrow=row+delrow[i];
            int ncol=column+delcol[i];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && image[nrow][ncol]==inicolor && ans[nrow][ncol]!=color)
            {
                dfs(nrow,ncol,ans,image,delrow,delcol,color,inicolor);
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        vector<vector<int>>ans=image;
        int inicolor=image[sr][sc];
        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};
        dfs(sr,sc,ans,image,delrow,delcol,color,inicolor);
        return ans;
    }
};