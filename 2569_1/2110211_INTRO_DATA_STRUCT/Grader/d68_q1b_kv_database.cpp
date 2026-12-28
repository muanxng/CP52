#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios_base::sync_with_stdio(0);
    std::cin.tie(NULL);
    int q;
    cin >> q;
    map<int,vector<pair<int,int>>> m;
    int version = 0;
    for (int i = 0; i < q; ++i){
        char a;
        cin >> a;
        if (a=='U') {
            int key,val;
            cin >> key >> val;
            ++version;
            m[key].push_back({version,val});
        }
        else {
            int key,target;
            cin >> key >> target;
            auto it = m.find(key);
            if (it == m.end()) cout << -1 << '\n';
            else {
                auto &v = it->second;
                pair<int,int> p = {target,1000000000};
                auto pos = upper_bound(v.begin(),v.end(),p);
                if (pos == v.begin()) cout << -1 << '\n';
                else {
                    --pos;
                    cout << pos->second << '\n';
                }
            }
        }
    }
}