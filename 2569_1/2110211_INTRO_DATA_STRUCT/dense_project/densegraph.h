#ifndef __DENSE_GRAPH_H__
#define __DENSE_GRAPH_H__

// Your code here
#include <vector>
#include <bits/stdc++.h>
using namespace std;
class DenseGraph{
public:
    DenseGraph() {
        // Your code here
        n = 3;
    }

    DenseGraph(int n_in) {
        // Your code here
        n = n_in;
    }

    DenseGraph(const DenseGraph& G) {
        // Your code here
        n = G.n;
        s = G.s;
        st = G.st;
    }

    void AddEdge(int a, int b) {
        // Your code here
        if(s.find({a,b})!=s.end()) return;
        s.insert({a,b});
        st.insert({b,a});
    }

    void RemoveEdge(int a, int b) {
        // Your code here
        if(s.find({a,b})==s.end()) return;
        s.erase({a,b});
        st.erase({b,a});
    }

    bool DoesEdgeExist(int a, int b) const {
        // Your code here
        return s.find({a,b})!=s.end();
    }

    DenseGraph Transpose() const {
        // Your code here
        DenseGraph gt;
        gt.n = n;
        gt.s = st;
        gt.st = s;
        return gt;
    }

protected:
    int n;
    // Your code here
    set<pair<int,int>> s;
    set<pair<int,int>> st;

};
#endif // __DENSE_GRAPH_H__
