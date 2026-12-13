int minSubsetSumDifference(vector<int>& arr, int n)
{
    int totSum = 0;
    for(int i=0; i<n; i++)
        totSum += arr[i];
    vector<vector<bool>> dp(n, vector<bool>(totSum+1, false));
    for(int i=0; i<n; i++)
        dp[i][0] = true;
    dp[0][arr[0]] = true;
    for(int ind=1; ind<n; ind++)
    {
        for(int target=1; target<=totSum; target++)
        {
            bool nonTake = dp[ind-1][target];
            bool take = false;
            if(arr[ind] <= target)
                take = dp[ind-1][target-arr[ind]];
            dp[ind][target] = take || notTake;
        }
    }
    int mini = INT_MAX;
    for(int s1=0; s1<=totSum/2; s1++)
    {
        if(dp[n-1][s1] == true)
        {
            int s2 = totSum - s1;
            mini = min(mini, abs(s1-s2));
        }
    }
    return mini;
}