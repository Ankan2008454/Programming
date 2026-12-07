bool isBipartite(int v,vector<int>adj[])
{
    queue<int>q;
    q.push(0);
    int color[v];
    for(int i=0;i<v;i++)
    {
        color[i]=-1;
    }
    color[0]=0;
    while(!q.empty())
    {
        int node=q.front();
        q.pop();
        for(auto it:adj[node])
        {
            if(color[it]==-1)
            color[it]=!color[node];
            q.push(it);
        }
        else if(color[it]==color[node])
        {
            return false;
        }
    }
    return true;
}