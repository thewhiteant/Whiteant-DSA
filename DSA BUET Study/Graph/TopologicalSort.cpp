#include<iostream>
#include<vector>
#include<stack>

using namespace std;

const int MAX = 10005;
vector<int> adj[MAX];
bool visited[MAX];
stack<int> st;


void addEdge(int u,int v){
    adj[u].push_back(v);
}

void dfs(int u){
    visited[u] = true;
    for (int v:adj[u])
    {
        if(!visited[v]) 
            dfs(v);
    }
    
   st.push(u);

}

void topologicalSort(int V){

    for (int  i = 1; i <=V; i++)
    {
        if(!visited[i])
            dfs(i);
    }
    
    cout<<"Toopoological ORder: \n";
    while (!st.empty())
    {
        cout<<st.top()<<" ";
        st.pop();
    }
    

}


int main(){


 int V = 6;

    addEdge(1,2);
    addEdge(1,3);
    addEdge(2,4);
    addEdge(3,4);
    addEdge(4,5);
    addEdge(5,6);

    topologicalSort(V);

    return 0;
}