int f(int i, int j, vector<vector<int>>& matrix,
                   vector<vector<int>>& dp)
{
    int m = matrix[0].size();

    if(j < 0 || j >= m)
        return -1e9;

    if(i == 0)
        return matrix[0][j];

    if(dp[i][j] != -1)
        return dp[i][j];

    int up = matrix[i][j] + f(i-1, j, matrix, dp);
    int ld = matrix[i][j] + f(i-1, j-1, matrix, dp);
    int rd = matrix[i][j] + f(i-1, j+1, matrix, dp);

    return dp[i][j] = max(up, max(ld, rd));
}

int getMaxPathSum(vector<vector<int>>& matrix)
{
    int n = matrix.size();
    int m = matrix[0].size();

    vector<vector<int>> dp(n, vector<int>(m, -1));

    int maxi = INT_MIN;

    for(int j=0; j<m; j++)
        maxi = max(maxi, f(n-1, j, matrix, dp));

    return maxi;
}