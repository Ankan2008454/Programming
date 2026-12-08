vector<int>shortestpath(vector<vector<int>>&edges,int n,int m,int src)
{
    vector<int>adj[n];
    for(auto it:edges)
    {
        adj[it[0]].push_bach(it[1]);
        adj[it[1]].push_back(it[0]);
    }
    int dst[n];
    for(int i=0;i<n;i++)
    dist[i]=le9;
    dist[src]=0;
    queue<int>q;
    q.push(src);
    while(!q.empty())
    {
        int node=q.front();
        q.pop();
        for(auto it:adj[node])
        {
            if(dist[node]+1<dist[it])
            {
                dist[it]=1+dist[node];
                q.push(it);
            }
        }
    }
    vector<int>ans(n,-1);
    for(inti=0;i<m;i++)
    {
        if(dist[i]!=1e9)
        ans[i]=dist[i];
    }
    return ans;
}