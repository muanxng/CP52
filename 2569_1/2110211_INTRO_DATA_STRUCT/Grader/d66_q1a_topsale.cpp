#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n,m;
    cin >> n >> m;
    map<int,int> idAmount;
    set<pair<int,int>> amountId;
    for (int i = 0; i < n; ++i){
        int id;
        cin >> id;
        amountId.insert(make_pair(0,id));
        idAmount[id]=0;
    }
    for (int i = 0; i < m; ++i){
        int op;
        cin >> op;
        if (op == 1){
            int a,b;
            cin >> a >> b;
            if (idAmount.find(a)!=idAmount.end()){
                int id = a;
                int amount = idAmount[a];
                amountId.erase(make_pair(amount,id));
                amount+=b;
                amountId.insert(make_pair(amount,id));
                idAmount[a]+=b;
            }
        }
        else {
            int k;
            cin >> k;
            auto it = amountId.lower_bound(make_pair(k,-1));
            if (it != amountId.begin()){
                it = prev(it);
                int id = it->second;
                int amount = it->first;
                if (amount <= 0) cout << "NONE\n";
                else cout << id << '\n';
            }
            else cout << "NONE\n";
        }
    }
}