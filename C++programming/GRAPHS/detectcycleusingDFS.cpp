bool dfs(int node,int parent,vectro<int>vis[],vector<int>adj[])
{
    vis[node]=1;
    for(auto adjacentNode:adj[Node])
    {
        if(!vis[adjacentNode])
        {
            if(dfs(adjacentNode,node,vis,adj)==true)
            return true;
        }
        else if(adjacentNode!=parent)
        return true;
    }
    return false;
}