class Solution {
private:
    void topoSort(int node, vector<vector<pair<int,int>>>& adj,
                  vector<int>& vis, stack<int>& st)
    {
        vis[node] = 1;

        for(auto it : adj[node])
        {
            int v = it.first;

            if(!vis[v])
            {
                topoSort(v, adj, vis, st);
            }
        }

        st.push(node);
    }

public:
    vector<int> shortestPath(int N, int M, vector<vector<int>>& edges)
    {
        // Step 1: Create weighted adjacency list
        vector<vector<pair<int,int>>> adj(N);

        for(int i=0; i<M; i++)
        {
            int u = edges[i][0];
            int v = edges[i][1];
            int wt = edges[i][2];

            adj[u].push_back({v, wt});
        }

        // Step 2: Perform topological sorting
        vector<int> vis(N, 0);
        stack<int> st;

        for(int i=0; i<N; i++)
        {
            if(!vis[i])
            {
                topoSort(i, adj, vis, st);
            }
        }

        // Step 3: Initialize distance array
        vector<int> dist(N, 1e9);

        dist[0] = 0;

        // Step 4: Relax the edges in topological order
        while(!st.empty())
        {
            int node = st.top();
            st.pop();

            if(dist[node] == 1e9)
                continue;

            for(auto it : adj[node])
            {
                int v = it.first;
                int wt = it.second;

                if(dist[node] + wt < dist[v])
                {
                    dist[v] = dist[node] + wt;
                }
            }
        }

        // Step 5: Mark unreachable nodes as -1
        for(int i=0; i<N; i++)
        {
            if(dist[i] == 1e9)
                dist[i] = -1;
        }

        return dist;
    }
};