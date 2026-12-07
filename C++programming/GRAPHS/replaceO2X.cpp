void dfs(int row,int col,vector<vector<char>>&vis,vector<vector<char>>&mat,int delrow[],int delcol[])
{
    vis[row][col]=1;
    int n=mat.size();
    int m=mat[0].size();
    for(int i=0;i<4;i++)
    {
        int nrow=row+delrow[i];
        int ncol=col+delcol[i];
        if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !vis[nrow][ncol] && mat[nrow][ncol]=='O')
        {
            dfs(nrow,ncol,vis,mat,delrow,delcol);
        }
    }
}
vector<vector<char>>fill(int n,int m,vector<vector<char>>mat)
{
    int delrow[]={-1,0,1,0};
    int delcol[]={0,1,0,-1};
    vector<vector<int>>vis(n,vector<int>(m,0));
    for(int j=0;j<m;j++)
    {
        if(!vis[0][j] && mat[0][j]=='O')
        {
            dfs(0,j,vis,mat,delrow,delcol);
        }
        if(!vis[n-1][j] && mat[n-1][j]=='O')
        {
            dfs(n-1,j,vis,mat,delrow,delcol);
        }
    }
    for(int j=0;j<n;j++)
    {
        if(!vis[j][0] && mat[j][0]=='O')
        {
            dfs(j,0,vis,mat,delrow,delcol);
        }
        if(!vis[j][n-1] && mat[j][n-1]=='O')
        {
            dfs(j,n-1,vis,mat,delrow,delcol);
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(mat[i][j]=='0' && !vis[i][j])
            mat[i][j]='X';
        }
    }
    return mat;
}