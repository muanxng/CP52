#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int q;
    cin >> q;
    queue<pair<long long,long long>> customers;
    priority_queue<pair<long long, long long>> popcorn;
    vector<long long> yumVector;
    long long id = 0;
    while (q--){
        int t;
        cin >> t;
        if (t == 1){
            long long p;
            cin >> p;
            customers.push({p,id});
            yumVector.push_back(0);
            id++;
        }
        else {
            long long x,y;
            cin >> x >> y;
            popcorn.push({y,x});
        }
        while(!customers.empty() && !popcorn.empty()){
            if (customers.front().first==0) customers.pop();
            else if (popcorn.top().second==0) popcorn.pop();
            else{
            long long served = min(customers.front().first,popcorn.top().second);
            customers.front().first-=served;
            long long yumminess = popcorn.top().first;
            long long popcornCount = popcorn.top().second;
            popcornCount-=served;
            popcorn.pop();
            if (popcornCount > 0) popcorn.push({yumminess,popcornCount});
            yumVector[customers.front().second] += yumminess*served;
            }
        }
    }
    for (auto yum : yumVector) cout << yum << '\n';
}