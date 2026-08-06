#include <bits/stdc++.h>
using namespace std;

class Disjointset
{
    vector<int> parent, rank;
    public:
    Disjointset(int n)
    {
        //one indexed
        parent.resize(n+1);
        rank.resize(n+1, 0);
        for(int i=0; i<n; i++)
            parent[i] = i;
    }

    int findUP(int node)
    {
        if(node==parent[node]) retunn node;
        return parent[node] = findUP(parent[node]);
    }

    void unionbyrank(int u, int v)
    {
        //ultimate parents
        int up_u = findUP(u);
        int up_v = findUP(v);
        if(up_u == up_v) return;
        if(rank[up_u] < rank[up_v])
        parent[up_u] = up_v;
        else {parent[up_v] = up_u;
            rank[up_u]++;
        }

    }
}


int  main()
{
    Disjointset ds(5);
    ds.unionbyrank(1, 2);
    ds.unionbyrank(2, 3);
    ds.unionbyrank(4, 5);
    ds.unionbyrank(6,7);
    ds.unionbyrank(5,6);

    if(ds.findUP(3) == ds.findUP(7))cout<<"same"<<endl;
    else cout<<"not same"<<endl;
    return 0;
}