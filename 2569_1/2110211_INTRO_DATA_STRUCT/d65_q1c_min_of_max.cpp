#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int n,m;
    cin >> n >> m;
    vector<int> rating;
    set<pair<int,int>> s;
    for (int i = 0; i < m; ++i){
        rating.push_back(1);
        s.insert(make_pair(1,i));
    }
    vector<int> units;
    for (int i = 0; i < n; ++i){
        int power;
        cin >> power;
        units.push_back(power);
    }
    for (int i = 0; i < n; ++i){
        int type;
        cin >> type;

        int oldRating = rating[type];
        int newRating = max(oldRating,units[i]);

        rating[type]=newRating;
        s.erase(make_pair(oldRating,type));
        s.insert(make_pair(newRating,type));

        cout << s.begin()->first << ' ';
    }
}