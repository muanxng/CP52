#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    set<pair<int,int>> s;
    set<int> result;
    for (int i = 1; i < n+1; ++i){
        int a,b;
        cin >> a >> b;
        pair<int,int> target = {a,1000000000};
        bool isValid = true;
        if (!s.empty()){
            auto it = s.upper_bound(target);
            if (it!=s.begin()){
                auto prev_it = prev(it);
                if (a<=prev_it->second) isValid = false;
            }
            if (it!=s.end()){
                if (b>=it->first) isValid=false;
            }
        }
        if (isValid){
            s.insert(make_pair(a,b));
            result.insert(i);
        }
    }
    for (int i : result){
        cout << i << ' ';
    }
}