#include<iostream>
#include<vector>
#include<queue>
#include<queue>
using namespace std;

const int MAX = 100005;
vector<pair<int,int>>adj[MAX];


void addEdge(int u,int v,int w){
    adj[u].push_back({v,w});
    adj[v].push_back({u,w});
}


void prim(int V,int source){


    vector<bool> visited(V+1,false);
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;

    pq.push({0,source});
    int mstCost = 0;
    cout<<"Edge is MST: \n";

    while(!pq.empty()){

        int weight = pq.top().first;
        int u = pq.top().second;
        pq.pop();

        if(visited[u]) continue;
        visited[u] = true;
        
        mstCost+=weight;
        cout << u << " (Cost = " << weight << ")\n";

        for (auto edge:adj[u])
        {
            int v = edge.first;
            int w = edge.second;

            if(!visited[v]){
                pq.push({w,v});
            }

        }
        


    }
        cout<<"\n Total MST Cost = " << mstCost<<endl;

}



int main(){

    int V = 5;

    addEdge(1, 2, 2);
    addEdge(1, 3, 6);
    addEdge(2, 3, 3);
    addEdge(2, 4, 8);
    addEdge(2, 5, 5);
    addEdge(3, 5, 7);
    addEdge(4, 5, 9);

    prim(V, 1);




    return 0;
}