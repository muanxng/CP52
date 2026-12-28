#include<bits/stdc++.h>
using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int m;
    cin >> m;
    while(m--){
        int n,k;
        cin >> n >> k;
        vector<int> v;
        for(int i = 0; i < n; ++i){
            int t;
            cin >> t;
            v.push_back(t);
        }
        bool valid = true;
        for(size_t i = 1; i < n; ++i){
            if(v[(i-1)/k] < v[i]) {
                valid = false;
                break;
            }
        }
        if(valid) cout << "true" << '\n';
        else cout << "false" << '\n';
    }
}