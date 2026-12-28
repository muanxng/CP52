#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin >> n >> m;
    vector<pair<int,int>> v;
    for (int i = 0; i < n; ++i){
        int year,month;
        cin >> year >> month;
        v.push_back({year,month});
    }
    sort(v.begin(),v.end());
    for (int i  = 0; i < m; ++i){
        int year,month;
        cin >> year >> month;
        pair<int,int> target = {year,month};
        auto it = upper_bound(v.begin(),v.end(),target);
        if (it == v.begin()) {cout << "-1 -1 ";}
        else if (*prev(it) == target) {cout << "0 0 ";}
        else cout << prev(it)->first << ' ' << prev(it)->second << ' ';
    }
}