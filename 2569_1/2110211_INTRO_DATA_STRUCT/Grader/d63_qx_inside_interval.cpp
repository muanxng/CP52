#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int n,m;
    cin >> n >> m;
    int a,b;
    vector<pair<int,int>> intervals;
    for (int i = 0; i < n; ++i){
        cin >> a >> b;
        intervals.push_back(make_pair(a,b));
    }
    sort(intervals.begin(),intervals.end());
    int target;
    for (int i = 0; i < m; ++i){
        cin >> target;
        auto it = upper_bound(intervals.begin(),intervals.end(),make_pair(target,1000000000));
        if (it == intervals.begin()) cout << 0 << ' ';
        else{
            --it;
            pair<int,int> targetPair = *it;
            if (targetPair.first <= target && target <= targetPair.second){
                cout << 1 << ' ';
            }
            else cout << 0 << ' ';
        }
    }
}