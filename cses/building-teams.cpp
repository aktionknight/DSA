#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);

    for(int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;

        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> color(n + 1, -1);

    for(int start = 1; start <= n; start++)
    {
        // Important for disconnected graphs
        if(color[start] != -1)
            continue;

        queue<int> q;
        q.push(start);
        color[start] = 1;

        while(!q.empty())
        {
            int curr = q.front();
            q.pop();

            for(int neighbor : adj[curr])
            {
                // Not colored yet
                if(color[neighbor] == -1)
                {
                    color[neighbor] = 3 - color[curr];
                    q.push(neighbor);
                }
                // Already colored, check for conflict
                else if(color[neighbor] == color[curr])
                {
                    cout << "IMPOSSIBLE\n";
                    return 0;
                }
            }
        }
    }

    for(int i = 1; i <= n; i++)
    {
        cout << color[i] << " ";
    }

    return 0;
}