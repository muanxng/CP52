#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,root;
    cin >> n >> root;
    vector<int> v;
    queue<int> q;
    q.push(root);
    while(!q.empty()){
        int a = q.front();
        q.pop();
        v.push_back(a);
        if(2*a+1 < n) q.push(2*a+1);
        if(2*a+2 < n) q.push(2*a+2);
    }
    sort(v.begin(),v.end());
    cout << v.size() << '\n';
    for(int&x : v) cout << x <<' ';
}