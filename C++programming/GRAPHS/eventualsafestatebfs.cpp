// Eventual Safe States using Kahn's Algorithm
vector<int> eventualSafeNodes(int v, vector<int> adj[])
{
    vector<int> adjRev[v];          // Change 1
    vector<int> indegree(v, 0);

    for(int i=0;i<v;i++)
    {
        for(auto it:adj[i])
        {
            adjRev[it].push_back(i); // Change 2
            indegree[i]++;
        }
    }

    queue<int> q;

    for(int i=0;i<v;i++)
    {
        if(indegree[i]==0)
        {
            q.push(i);
        }
    }

    vector<int> safe;              // Change 3

    while(!q.empty())
    {
        int node=q.front();
        q.pop();

        safe.push_back(node);      // Change 3

        for(auto it:adjRev[node])   // Change 4
        {
            indegree[it]--;

            if(indegree[it]==0)
                q.push(it);
        }
    }

    sort(safe.begin(),safe.end());  // Change 5
    return safe;
}