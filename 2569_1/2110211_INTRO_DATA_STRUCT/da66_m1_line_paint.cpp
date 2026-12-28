#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<pair<int,int>> intervals;
    while(n--){
        int l,r;
        cin >> l >> r;
        intervals.push_back({l,r});
    }
    sort(intervals.begin(), intervals.end());
    vector<pair<int,int>> merged;
    auto it = intervals.begin();
    pair<int,int> currentPair = {it->first,it->second};
    it++;
    while(it != intervals.end()){
        int l = it->first;
        int r = it->second;
        int curr_l = currentPair.first;
        int curr_r = currentPair.second;
        if(l <= curr_r+1){
            currentPair.second = max(r,curr_r);
        }
        else{
            merged.push_back(currentPair);
            currentPair = {l,r};
        }
        it++;
    }
    merged.push_back(currentPair);
    for (auto& p : merged){
        cout << p.first << ' ' << p.second << ' ';
    }
}