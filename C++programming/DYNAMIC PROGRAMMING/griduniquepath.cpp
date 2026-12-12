//Memoization
int f(int i,int j,vector<vector<int>>&dp)
{
    if(i==0 && j==0)
    return 1;
    if(i<0 || j<0)
    return 0;
    int up=f(i-1,j,dp);
    int left=f(i,j-1,dp);
    if(dp[i][j]!=-1)
    return dp[i][j];
    return dp[i][j]=up+left;
}
int main(int m,int n)
{
    vector<vector<int>>dp(m,vector<int>(n,-1));
    rerturn f(m-1,n-1);
}


//space optimisation
int up(int m,int n)
{
    vector<int>prev(n,0);
    for(int i=0;i<m;i++)
    {
        vector<int>cur(n,0);
        for(int j=0;j<n;j++)
        {
            if(i==0 && j==0)
            cur[j]=i;
            else
            {
                int up=0;
                int left=0;
                if(i>0)
                up=prev[j];
                if(j>0)
                left=cur[j-1];
                dp[i][j]=up+left;
            }
        }
        prev=cur;
    }
    return dp[m-1][n-1];
}