#include <bits/stdc++.h>
using namespace std;

// T.C. = O($ alpha)

class Disjoint{
    private:
    vector<int> rank,parent;
    public:

    Disjoint(int n){
        rank.resize(n +1,0);
        parent.resize(n + 1,0);
        for(int i = 1;i<=n;i++) parent[i] = i;
    }

    int findUPar(int node) {
        if (node == parent[node])
            return node;
        return parent[node] = findUPar(parent[node]);
    }

    void Union(int u, int v){
        int p_u = findUPar(u);
        int p_v = findUPar(v);

        if(p_u == p_v) return;
        if(rank[p_u] < rank[p_v]){
            parent[p_u] = p_v;
            rank[p_v]++;
        }
        else if (rank[p_v] < rank[p_u]) {
            parent[p_v] = p_u;
        }
        else {
            parent[p_v] = p_u;
            rank[p_u]++;
        }
    }

};

int main() {
int t = 1;
// cin>>t;
while(t--) {





}
  return 0;
}