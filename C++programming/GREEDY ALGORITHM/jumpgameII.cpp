#include<bits/stdc++.h>
int func(vector<int>arr)
{
    int jumps,l,r;
    jumps=l=r=0;
    while(r<n-1)
    {
        int farthest=0;
        for(int ind=l;i<r;i++)
        {
            farthest=max(i+arr[ind],farthest);
        }
        l=r+1;
        r=farthest;
        jumps=jumps+1;
    }
    return jumps;
}