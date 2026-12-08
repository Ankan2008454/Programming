//kahn's algorithm
bool iscyclic(int v,vector<int>adj[])
{
    int indegree[v]={0};
    for(int i=0;i<v;i++)
    {
        for(auto it:adj[i])
        {
            indegree[it]++;
        }
    }
    queue<int>q;
    for(int i=0;i<v;i++)
    {
        if(indegree[i]==0)
        {
            q.push(i);
        }
    }
    int c=0;
    while(!q.empty())
    {
        int node=q.front();
        q.pop();
        c++;
        for(auto it:adj[node])
        {
            indegree[it]--;
            if(indegree[it]==0)
            q.push(it);
        }
    }
    if(c==v)
    return false;
    return true;
}