#include<bits/stdc++.h>
int besttime(vector<int>&prices)
{
    int mini=prices[0];
    int maxprofit=0;
    int n=prices.size();
    for(int i=0;i<n;i++)
    {
        int cost=prices[i]-mini;
        maxprofit=max(maxprofit,cost);
        mini=min(mini,price[i]);
    }
    return maxprofit;
}