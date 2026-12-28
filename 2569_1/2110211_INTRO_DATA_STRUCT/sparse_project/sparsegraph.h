#ifndef __SPARSE_GRAPH_H__
#define __SPARSE_GRAPH_H__

// Your code here
#include<bits/stdc++.h>
using namespace std;

class SparseGraph{
public:
    SparseGraph() {
        // Your code here
        n = 3;
        v.resize(n);
        vt.resize(n);
    }

    SparseGraph(int n_in) {
        // Your code here
        n = n_in;
        v.resize(n);
        vt.resize(n);
    }

    SparseGraph(const SparseGraph& G) {
        // Your code here
        n = G.n;
        v = G.v;
        vt = G.vt;
    }

    void AddEdge(int a, int b) {
        // Your code here
        if(v[a].find(b)!=v[a].end()) return;
        v[a].insert(b);
        vt[b].insert(a);
    }

    void RemoveEdge(int a, int b) {
        // Your code here
        if(v[a].find(b)==v[a].end()) return;
        v[a].erase(b);
        vt[b].erase(a);
    }

    bool DoesEdgeExist(int a, int b) const {
        // Your code here
        return v[a].find(b)!=v[a].end();
    }

    SparseGraph Transpose() const {
        // Your code here
        SparseGraph G;
        G.n = n;
        G.v = vt;
        G.vt = v;
        return G;
    }

protected:
    // Your code here
    int n;
    vector<set<int>> v;
    vector<set<int>> vt;
};
#endif // __SPARSE_GRAPH_H__

