#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,m;
    cin >> n >> m;
    vector<int> v(n,-1);
    while(m--){
        int a,b;
        cin >> a >> b;
        size_t idx = b % n;
        size_t h = idx;
        int j = 1;
        if(a == 1){
            while(v[idx]>-1){
                idx = (h + j*j) % v.size();
                j++;
            }
            v[idx] = b;
        }
        else{
            while(v[idx]!=-1 && v[idx]!=b && j < n){
                idx = (h + j*j) % v.size();
                j++;
            }
            if(v[idx] == -1){
                continue;
            }
            else if(v[idx] == b) {
                v[idx] = -2;
            }
        }
    }
    size_t ans1 = 1, ans2 = 1;
    for(size_t i = 0; i < v.size(); ++i){
        size_t j = 1;
        size_t idx = i;
        size_t h = idx;
        while(v[idx]>-1){
            idx = (h + j*j) % v.size();
            j++;
        }
        if(j > ans1) ans1 = j;
    }
    for(size_t i = 0; i < v.size(); ++i){
        size_t j = 1;
        size_t idx = i;
        size_t h = idx;
        while(v[idx]!=-1 && j < n){
            idx = (h + j*j) % v.size();
            j++;
        }
        if(j > ans2) ans2 = j;
    }
    cout << ans1  << ' ' << ans2;
}