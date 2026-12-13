int f(int ind,int target,vector<int>&arr,vector<vector<int>>&dp)
{
    if(target==0)
    return 1;
    if(ind==0)
    return (arr[0]==target);
    if(dp[ind][target]!=-1)
    return dp[ind][target];
    int nontake=f(ind-1,target,arr,dp);
    int take1;
    if(arr[ind]<=target)
    take=f(ind-1,target-arr[ind],arr,dp);
    return dp[ind][target]=take+nontake;
}
int subsetsum2k(int k,vector<int>&arr)
{
    vector<vector<int>>dp(n,vector<int>(k+1,-1));
    int n=arr.size();
    return f(n-1,k,arr,dp);
}