bool dfscheck(int node,vector<int>adj,int vis[],int pathvis[],int check[])
{
    vis[node]=1;
    pathvis[node]=1;
    for(auto it:adj[node])
    {
        if(!vis[it])
        {
            if(dfs(check(it,adj,vis,pathvis)))
            check[node]=0;
            return true;
        }
        else if(pathvis[it])
        {
            check[node]=0;
            return true;
        }
    }
    check[node]=1;
    pathvis[node]=0;
    return false;
}
vectr<int> evenodes(int v,vector<int>adj[])
{
    int vis[v]=0;
    int pathvis[v]=0;
    int check[v]={0};
    for(int i=0;i<v;i++)
    {
        if(!vis[i])
        {
            dfscheck(i,adj,vis,pathvis);
        }
    }
    vector<int>safe;
    for(int i=0;i<v;i++)
    {
        if(check[i]==1)
        safe.push_back(i)
    }
    return safe;
}