#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n,m;
    cin >> n >> m;
    queue<pair<int,int>> order1;
    queue<pair<int,int>> order2;
    vector<int> goals;
    vector<int> cooked;
    for (int i = 0; i < m; ++i){
        int goal;
        cin >> goal;
        goals.push_back(goal);
    }
    int sum = 0;
    for (int i = 0; i < n; ++i){
        int op;
        cin >> op;
        if (op == 1){
            int chain,money;
            cin >> chain >> money;
            if (chain == 1) order1.push(make_pair(money,chain));
            else order2.push(make_pair(money,chain));
        }
        else {
            if (order1.empty()) {
                int price2 = order2.front().first;
                sum+=price2;
                cooked.push_back(sum);
                order2.pop();
            } 
            else if (order2.empty()) {
                int price1 = order1.front().first;
                sum+=price1;
                cooked.push_back(sum);
                order1.pop();
            }
            else {
                int price1 = order1.front().first;
                int price2 = order2.front().first;
                if (price1 > price2){
                    sum+=price2;
                    cooked.push_back(sum);
                    order2.pop();   
                }
                else {
                    sum+=price1;
                    cooked.push_back(sum);
                    order1.pop();
                }
            }
        }
    }
    for (auto &goal : goals){
        auto it = lower_bound(cooked.begin(),cooked.end(),goal);
        if (it!=cooked.end()) cout << it-cooked.begin()+1 << ' ';
        else cout << -1 << ' ';
    }
}