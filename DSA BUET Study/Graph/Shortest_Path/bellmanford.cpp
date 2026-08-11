#include<iostream>
#include<vector>
using namespace std;


const int INF = 1e9;
const int MAX = 100005;
vector<pair<int,int>> adj[MAX];

void  bellmanford(int source,int v){
    vector<int> dist(v+1,INF);
    dist[source] = 0;

    for (int i = 1; i <=v-1; i++)
    {
        for (int u = 1; u <=v; u++)
        {
            for(auto edge:adj[u]){

                int vk = edge.first;
                int w = edge.second;

                if(dist[u]!=INF && dist[u]+w<dist[vk]){
                    dist[vk] = dist[u]+w;
                }
                
                }

            }
        }

    cout << "Shortest Distances:\n";
    for (int i = 1; i <= v; i++) {
        cout << i << " : ";
        if (dist[i] == INF)
            cout << "INF";
        else
            cout << dist[i];
        cout << '\n';
    }


}


void addEdge(int u,int v,int w){
    adj[u].push_back({v,w});

}   


int main(){
    int V = 5;

    addEdge(1, 2, 6);
    addEdge(1, 3, 7);
    addEdge(2, 3, 8);
    addEdge(2, 4, 5);
    addEdge(2, 5, -4);
    addEdge(3, 4, -3);
    addEdge(3, 5, 9);
    addEdge(4, 2, -2);
    addEdge(5, 1, 2);
    addEdge(5, 4, 7);
    bellmanford(1, V);


    return 0;
}