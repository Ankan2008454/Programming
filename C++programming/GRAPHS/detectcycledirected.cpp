bool dfscheck(int node,vector<int>adj,int vis[],int pathvis[])
{
    vis[node]=1;
    pathvis[node]=1;
    for(auto it:adj[node])
    {
        if(!vis[it])
        {
            if(dfs(check(it,adj,vis,pathvis)))
            return true;
        }
        else if(pathvis[it])
        {
            return true;
        }
    }
    pathvis[node]=0;
    return false;
}
bool isCycle(int v,vector<int>adj[])
{
    int vis[v]=0;
    int pathvis[v]=0;
    for(int i=0;i<v;i++)
    {
        if(!vis[i])
        {
            if(dfscheck(i,adj,vis,pathvis))
            return true;
        }
    }
    return false;
}