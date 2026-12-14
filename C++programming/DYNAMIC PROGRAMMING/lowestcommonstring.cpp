#include<bits/stdc++.h>
int f(int i,int j,string &s,string &t,vector<vector<int>>&dp)
{
    if(i<0 || j<0)
    return 0;
    if(dp[i][j]!=-1)
    return dp[i][j];
    if(s[i]==t[j])
    {
        dp[i][j]=1+f(i-1,j-1,s,t,dp);
        ans=max(ans,dp[i][j]);
    }
    else dp[i][j]=0;
}