#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> adj;
vector<int> state;


bool dfs(int node)
{
    state[node] = 1; // Visiting
    for (int next : adj[node])
    {
        if (state[next] == 0)
        {
            if (dfs(next))
                return true;
        }
        else if (state[next] == 1)
        {
            return true; // Back edge found
        }
    }
    state[node] = 2; // Finished
    return false;
}

bool hasCycle(int V)
{
    state.assign(V + 1, 0);

    for (int i = 1; i <= V; i++)
    {
        if (state[i] == 0)
        {
            if (dfs(i))
                return true;
        }
    }

    return false;
}


int main()
{
    int V = 4;
    adj.resize(V + 1);

    adj[1].push_back(2);
    adj[2].push_back(3);
    adj[3].push_back(4);
    adj[4].push_back(2);

    cout << (hasCycle(V) ? "Cycle Found" : "No Cycle");
}
