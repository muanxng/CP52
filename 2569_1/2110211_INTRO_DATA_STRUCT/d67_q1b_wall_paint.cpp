#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n,m;
    cin >> n >> m;
    vector<int> startPos(m+1);
    vector<int> endPos(m+1);
    for (int i = 0; i < 2*m; ++i){
        int x,c,d;
        cin >> x >> c >> d;
        if (d == 0){
            startPos[c]=x;
        }
        else{
            endPos[c]=x;
        }
    }
    set<pair<int,int>> paintInterval;
    for (int i = 1; i < m+1; ++i){
        auto left = paintInterval.lower_bound({startPos[i],0});
        auto right = paintInterval.lower_bound({endPos[i],1});
        if (left!=right) continue;
        if (left!=paintInterval.end()){
            if (left->first==startPos[i] || left->first==endPos[i]) continue;
        }
        paintInterval.insert({startPos[i],0});
        paintInterval.insert({endPos[i],1});
    }
    
    int maxThickness = 0;
    int currentThickness = 0;
    for (auto &[pos,type] : paintInterval){
        if (type == 0) currentThickness++;
        if (type == 1) currentThickness--;
        if (currentThickness>maxThickness) maxThickness=currentThickness;
    }

    cout << maxThickness << '\n';
}