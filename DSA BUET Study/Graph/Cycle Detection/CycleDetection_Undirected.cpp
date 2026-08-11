#include<iostream>
#include<vector>


using namespace std;




vector<vector<int,int>> adl;
vector<bool> visited;

bool dfs(int node,int parent){

    visited[node] = true;
    for (int next:adj[node])
    {
        if(dfs(next,node)) return true;

    }else if(next!=parent){
        return true;
    }
    
    return false;

}

bool hasCycle(int V){

    visited.assign(V+1,false);
    for (int i = 1; i <V; i++)
    {
        if(!visited[i]){
            if(dfs(i,-1)) return true;
        }
    }

    return false;

}


int main(){

      int V = 5;
    adj.resize(V + 1);

    adj[1].push_back(2);
    adj[2].push_back(1);

    adj[2].push_back(3);
    adj[3].push_back(2);

    adj[3].push_back(4);
    adj[4].push_back(3);

    adj[4].push_back(2);
    adj[2].push_back(4);

    cout << (hasCycle(V) ? "Cycle Found" : "No Cycle");


    return 0;
}