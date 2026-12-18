#include<bits/stdc++.h>
int mnof(vector<int>arr,vector<int>dep)
{
    sort(arr.begin(),arr.end());
    sort(dep.begin(),dep.end());
    int i,j,c,mc;
    i=j=c=mc=0;
    while(i<n)
    {
        if(arr[i]<=dep[j])
        {
            c++;
            i++;
        }
        else
        {
            c--;
            j++;
        }
        mc=max(mc,c);
    }
    return mc;
}
