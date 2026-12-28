#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);
    int n,m;
    cin >> n >> m;
    map<string,set<string>> tickets;
    for (int i = 0; i < n; ++i){
        string flight,seat;
        cin >> flight >> seat;
        tickets[flight].insert(seat);
    }
    for (int i = 0; i < m; ++i){
        int k;
        cin >> k;
        vector<pair<string,string>> bought;
        bool buy = true;
        for (int j = 0; j < k; ++j){
            string flight,seat;
            cin >> flight >> seat;
            if (tickets.find(flight)!=tickets.end()){
                if (tickets[flight].find(seat)!=tickets[flight].end()){
                    bought.push_back(make_pair(flight,seat));
                }
                else {
                    buy = false;
                }
            }
            else {
                buy = false;
            }
        }
        if (buy) {
            cout << "YES\n";
            for (auto &[flight,seat] : bought){
                tickets[flight].erase(seat);
            }
        }
        else cout << "NO\n";
    }
}