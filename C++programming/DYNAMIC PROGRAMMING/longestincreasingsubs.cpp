#include<bits/stdc++.h>
int f(int ind, int prev_ind, vector<int>& arr,vector<vector<int>>& dp)
{
    if(ind == arr.size())
        return 0;
    if(dp[ind][prev_ind+1] != -1)
        return dp[ind][prev_ind+1];
    int notTake = f(ind+1, prev_ind, arr, dp);
    int take = 0;
    if(prev_ind == -1 || arr[ind] > arr[prev_ind])
    {
        take = 1 + f(ind+1, ind, arr, dp);
    }
    return dp[ind][prev_ind+1] = max(take, notTake);
}
int lengthOfLIS(vector<int>& arr)
{
    int n = arr.size();
    vector<vector<int>> dp(n, vector<int>(n+1, -1));
    return f(0, -1, arr, dp);
}