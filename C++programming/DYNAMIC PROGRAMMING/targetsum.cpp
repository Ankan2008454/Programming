#include <bits/stdc++.h>
using namespace std;
int f(int ind, int target, vector<int>& nums,
      vector<vector<int>>& dp, int sum)
{
    if(ind < 0)
        return target == 0;
    if(abs(target) > sum)
        return 0;
    if(dp[ind][target + sum] != -1)
        return dp[ind][target + sum];
    int takePlus = f(ind-1, target-nums[ind], nums, dp, sum);
    int takeMinus = f(ind-1, target+nums[ind], nums, dp, sum);
    return dp[ind][target + sum] = takePlus + takeMinus;
}

int targetSum(vector<int>& nums, int target)
{
    int n = nums.size();
    int sum = accumulate(nums.begin(), nums.end(), 0);
    vector<vector<int>> dp(n, vector<int>(2*sum+1, -1));
    return f(n-1, target, nums, dp, sum);
}