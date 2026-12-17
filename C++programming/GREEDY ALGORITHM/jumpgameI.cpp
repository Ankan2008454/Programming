bool func(vector<int>arr)
{
    int maxind=0;
    for(int i=0;i<arr.size();i++)
    {
        if(i>maxind)
        return false;
        maxind=max(maxins,arr[i]+i);
    }
    return true;
}