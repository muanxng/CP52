#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m,k;
    cin >> n >> m >>k;
    set<pair<int,int>> brakes;
    for (int i = 0; i < n; ++i){
        int t,d;
        cin >> t >>d;
        brakes.insert(make_pair(t,d));
    }

    int currentSpeed = k;
    vector<pair<int,int>> speedTime;
    vector<pair<int,int>> timeSpeed;
    for (auto &x : brakes){
        int t = x.first;
        int d = x.second;
        currentSpeed-=d;
        if(currentSpeed<=0){
            currentSpeed=0;
            speedTime.push_back(make_pair(currentSpeed,t));
            timeSpeed.push_back(make_pair(t,currentSpeed));
        }
        speedTime.push_back(make_pair(currentSpeed,t));
        timeSpeed.push_back(make_pair(t,currentSpeed));
    }


    for (int i = 0; i < m; ++i){
        int a,q;
        cin >> a >> q;
        if (a == 1){
            auto it = upper_bound(timeSpeed.begin(),timeSpeed.end(),make_pair(q,1000000000));
            if(it!=timeSpeed.begin()) cout << prev(it)->second << '\n';
            else cout << k << '\n';
        }
        else {
            auto it = upper_bound(speedTime.begin(),speedTime.end(),make_pair(q,-1),greater<pair<int,int>>());
            if (q > k) cout << 0 << '\n';
            else cout << it->second << '\n';
        }
    }
}