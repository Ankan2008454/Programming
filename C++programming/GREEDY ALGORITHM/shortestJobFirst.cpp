int sjf(vector<int>arr)
{
    sort(arr.begin(),arr.end());
    int t,wt;
    t=wt=0;
    for(int i=0;i<arr.size())
    {
        wt+=t;
        t+=arr[i];
    }
    return (wt/arr.size());
}