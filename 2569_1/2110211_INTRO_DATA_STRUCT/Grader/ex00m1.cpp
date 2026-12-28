#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin >> n >> m;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
    int t;
    for (int i = 0; i < n; ++i) {
        cin >> t;
        pq.push(make_pair(0,t));
    }
    for (int i = 0; i < m; ++i) {
        pair<int,int> p = pq.top();
        int wait = p.second;
        int time = p.first;
        pq.pop();
        cout << time << '\n';
        pq.push(make_pair(time+wait,wait));
    }
}