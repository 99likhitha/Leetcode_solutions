class Solution {
    class DisjointSet{
    vector<int>rank,parent;
public:
    DisjointSet(int n)
    {
        rank.resize(n+1,0);
        parent.resize(n+1);

        for(int i=0;i<=n;i++)
        {
            parent[i]=i;
        }
    }
    int findUParent(int node)
    {
        if(node == parent[node]) return node;

        return parent[node] = findUParent(parent[node]);
    }

    void UnionByRank(int u, int v)
    {
        int ulp_u = findUParent(u);
        int ulp_v = findUParent(v);
        if(ulp_u == ulp_v)
        {
            return;
        }
        if(rank[ulp_u] < rank[ulp_v])
        {
            parent[ulp_u] = ulp_v;
        }
        else if (rank[ulp_u] > rank[ulp_v])
        {
            parent[ulp_v] = ulp_u;
        }
        else
        {
            parent[ulp_v] = ulp_u;
            rank[ulp_u]++;
        }
    }
};
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        DisjointSet ds(n);
        
        for(auto it : edges)
        {
            ds.UnionByRank(it[0],it[1]);
        }

        return ds.findUParent(source) == ds.findUParent(destination);
        
    }
};