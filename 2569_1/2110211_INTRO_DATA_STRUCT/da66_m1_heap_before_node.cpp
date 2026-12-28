#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin >> n >> m;
    queue<int> q;
    q.push(m);
    vector<int> v;
    while(!q.empty()){
        int a = q.front();
        q.pop();
        v.push_back(a);
        if(a*2+1<n) q.push(a*2+1);
        if(a*2+2<n) q.push(a*2+2);
    }
    sort(v.begin(),v.end(),greater<int>());
    cout << n-v.size() << '\n';
    for(int i = 0; i < n; ++i){
        if(!v.empty() && i==v.back()){
            v.pop_back();
        }
        else{
            cout << i << ' ';
        }
    }
}