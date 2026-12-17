int ag(vector<int>greed,vector<int>food)
{
    sort(greed.begin(),greed.end());
    sort(food.begin(),food.end());
    int n=greed.size();
    int m=size.size();
    int l,r;
    l=r=0;
    while(l<m)
    {
        if(greed[r]<=food(l))
        {
            r=r+1;
        }
        l=l+1;
    }
    return r;
}