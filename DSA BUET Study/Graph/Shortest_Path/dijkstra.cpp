#include<iostream>
#include<vector>
#include<queue>

using namespace std;
const int INF = 1e9;
vector<pair<int,int>> adj[100];

void addEdge(int u,int v,int w)
{
    adj[u].push_back({v,w});
    adj[v].push_back({u,w});
}

void dijkstra(int source,int V)
{
    vector<int> dist(V,INF);
        priority_queue<
        pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>
    > pq;

    dist[source]=0;
    pq.push({0,source});

    
    while(!pq.empty())
    {
        int d=pq.top().first;
        int u=pq.top().second;
        pq.pop();

        if(d>dist[u])
            continue;

        for(auto edge:adj[u])
        {
            int v=edge.first;
            int w=edge.second;

            if(dist[u]+w<dist[v])
            {
                dist[v]=dist[u]+w;
                pq.push({dist[v],v});
            }
        }
    }

    cout<<"Shortest Distances:\n";

    for(int i=0;i<V;i++)
    {
        cout<<0<<" -> "<<i<<" = "<<dist[i]<<endl;
    }

}


int main()
{

    int V=5;
    
    addEdge(0,1,2);
    addEdge(0,2,4);
    addEdge(1,2,1);
    addEdge(1,3,7);
    addEdge(2,4,3);
    addEdge(3,4,1);
    
    dijkstra(0,V);


    return 0;
}