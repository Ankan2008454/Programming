vector<int>dijkstra(int v,vector<vector<int>>adj[],int s)
{
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    vector<int>dist(v);
    for(int i=0;i<v;i++)
    {
        dist[v]=1e9;
    }
    dist[s]=0;
    pq.push({0,s});
    while(!pq.empty)
    {
        int dis=pq.top().first;
        int node=pq.top().second;
        pq.pop();
        for(auto it:adj[node])
        {
            int edgeWeight=it[1];
            int adjNode=it[0];
            if(dis+edgeWeight<dis[adjNode])
            {
                dist[adjNode]=dis+edgeWeight;
                pq.push({dist[adjNode],adjNode});
            }
        }
    }
    return dist;
}