#include<bits/stdc++.h>
using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int n,w;
    cin >> n >> w;
    vector<int> v;
    for(int i = 0; i < n; ++i){
        int x;
        cin >> x;
        v.push_back(x);
    }
    vector<int> median;
    vector<int> window;
    for(int i = 0; i <= w; ++i){
        window.push_back(v[i]);
    }
    median.push_back();
    for(int i = 0; i < w; ++i){
        
    }
}