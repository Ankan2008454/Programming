int f(int ind,int w,vector<int>&wt,vector<int>&val,vector<vector<int>>&dp)
{
    if(ind==0)
    {
        return ((int)(w/wt[0]))*val[0]
    }
    if(dp[ind][w]!=-1)
    return dp[ind][w];
    int nontake=0+f(ind-1,w,wt,val,dp);
    int take=0;
    if(wt[ind]<=w)
    {
        take=1+f(ind,w-nums[ind],nums,val,dp);
    }
    return dp[ind][w]=max(take,nontake);
}
int main(vector<int>&num,vector<int>&val,int target)
{
    int n=num.size();
    vector<vector<int>>dp(n,vector<int>(target+1,-1));
    int ans=f(n-1,target,num,val,dp);
    if(ans>=1e9)
    return -1;
    return ans;
}