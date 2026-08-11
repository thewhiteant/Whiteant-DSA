#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;


struct Edge{
    int u,v,w;
};

vector<Edge> edges;


const int MAX = 10005;
int parent[MAX];

void makeset(int V){
    for (int i = 1; i <= V; i++)
    {
        parent[i] = i;
    }   
}

int findParent(int x){

    if(parent[x] == x){
        return x;
    }
    return parent[x] = findParent(parent[x]);

}

void Union(int a,int b){

    a = findParent(a);
    b = findParent(b);

    if(a!=b)
        parent[b] = a;

}

bool cmp (Edge a,Edge b){
    return a.w < b.w;
}

void kruskal(int V){

    sort(edges.begin(),edges.end(),cmp);
    makeset(V);
    int mstCont = 0;
    cout<<"Edge in MST: \n";

    for (auto edge:edges)
    {
        int u = edge.u;
        int v = edge.v;
        int w = edge.w;

        if(findParent(u) != findParent(v)){
            Union(u,v);
            mstCont+=w;
            cout << u << " - " << v
                        << " (Weight = " << w << ")\n";
        }

        cout<<"\n Total MST Cost = "<<mstCont<<endl;
    }

}


int main(){

    int V = 5;
    
    edges.push_back({1,2,2});
    edges.push_back({1,3,6});
    edges.push_back({2,3,3});
    edges.push_back({2,4,8});
    edges.push_back({2,5,5});
    edges.push_back({3,5,7});
    edges.push_back({4,5,9});
    kruskal(V);



    return 0;
}