//kahn's algorithm
vector<int>toposort(int v,vector<int>adj[])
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
    vector<int>topo;
    while(!q.empty())
    {
        int node=q.front();
        q.pop();
        topo.push_back(node);
        for(auto it:adj[node])
        {
            indegree[it]--;
            if(indegree[it]==0)
            q.push(it);
        }
    }
    return topo;
}
string findorder(string dic[],int n,int k)
{
    vector<int>adj[k];
    for(int i=0;i<n-1;i++)
    {
        string s1=dic[i];
        string s2=dic[i+1];
        int len=min(s1.size(),s2.size());
        for(int j=0;j<len;j++)
        {
            if(s1[j]!=s2[j])
            {
                adj[s1[ptr]-'a'].push_back(s2[ptr]-'a');
                break;
            }
        }
    }
    vector<int>toposort(k,adj);
    string ans="";
    for(auto it:topo)
    {
        ans=ans+char(it+'a');
    }
    return ans;
}