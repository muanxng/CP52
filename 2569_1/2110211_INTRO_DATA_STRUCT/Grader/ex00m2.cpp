#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m,a;
    cin >> n >> m >> a;
    map<int,set<int>> result;
    map<int,int> itemAmount;
    map<int,set<pair<int,int>,greater<pair<int,int>>>> itemOrder;
    map<int,map<int,int>> userBid;

    for (int i = 1; i < n+1; ++i){
        int amount;
        cin >> amount;
        itemAmount[i]=amount;
    }

    for (int i = 0; i < a; ++i){
        char prompt;
        cin >> prompt;
        if (prompt == 'B'){
            int u,i,v;
            cin >> u >> i >> v;
            if (userBid[u].find(i)!=userBid[u].end()){
                itemOrder[i].erase(make_pair(userBid[u][i],u));
            }
            itemOrder[i].insert(make_pair(v,u));
            userBid[u][i]=v;
        }
        else {
            int u,i;
            cin >> u >> i;
            itemOrder[i].erase(make_pair(userBid[u][i],u));
            userBid[u].erase(i);
        }
    }

    for (auto [item,orders] : itemOrder){
        int amount = itemAmount[item];
        if (orders.size()>=amount){
            for (auto it = orders.begin(); it != next(orders.begin(),amount); ++it){
                int u = it->second;
                result[u].insert(item);
            }
        }
        else{
            for (auto [v,u] : orders){
                result[u].insert(item);
            }
        }
    }

    for (int i = 1; i < m+1; ++i){
        if (result.find(i)!=result.end()){
            for (int item : result[i]){
                cout << item << ' ';
            }
        }
        else cout << "NONE";
        cout << '\n';
    }
}