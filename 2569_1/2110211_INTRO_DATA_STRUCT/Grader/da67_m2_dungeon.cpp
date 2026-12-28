#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int n,d,t,z;
    cin >> n >> d >> t >> z;
    map<int,priority_queue<int,vector<int>,greater<int>>> dungeons;
    int defeated = 0;
    bool gameOver = false;
    while(d--){
        int cost,itemType;
        cin >> cost >> itemType;
        dungeons[itemType].push(cost);
    }
    while(n--){
        int q;
        cin >> q;
        while(q--){
            int type;
            cin >> type;
            if(dungeons[type].empty()) {
                gameOver=true;
                break;
            }
            t-=dungeons[type].top();
            dungeons[type].pop();
        }
        if(t<0) gameOver=true;
        if(gameOver) break;
        defeated++;
    }
    cout << defeated;
}