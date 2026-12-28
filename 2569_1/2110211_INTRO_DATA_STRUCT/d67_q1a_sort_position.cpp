#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<pair<int,int>> pairs;
    vector<pair<int,int>> result;
    for (int i = 1; i < n+1; ++i){
        int n;
        cin >> n;
        pairs.push_back(make_pair(n,i));
    }
    sort(pairs.begin(),pairs.end());
    for (int i = 0; i < n; ++i){
        int idx = pairs[i].second;
        result.push_back(make_pair(idx,i+1));
    }
    sort(result.begin(),result.end());
    for (pair<int,int> p : result){
        cout << p.second << ' '; 
    }
}