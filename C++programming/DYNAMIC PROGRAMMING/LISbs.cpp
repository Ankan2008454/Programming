#include<bits/stdc++.h>
int lisbs(int arr[],int n)
{
    vector<int>temp;
    temp.push_back(arr[i]);
    int len=1;
    for(int i=1;i<n;i++)
    {
        if(arr[i]>temp.back())
        {
            temp.push_back(arr[i]);
            len++;
        }
        else
        {
            int ind=lower_bound(temp.begin(),temp.end(),arr[i]);
            temp[ind]=arr[i];
        }
    }
    return temp.size();
}