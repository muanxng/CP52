#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin >> n >> m;
    set<pair<int,int>> floors;
    int totalRooms = 0;
    for (int i = 1; i < n+1; ++i){
        int rooms;
        cin >> rooms;
        floors.insert(make_pair(rooms,i));
        totalRooms+=rooms;
    }
    for (int i = 0; i < m; ++i){
        int people;
        cin >> people;
        if (people>totalRooms) {
            cout << -1;
        }
        else {
            vector<pair<int,int>> answer;
            while (people!=0 && !floors.empty()){
                auto it = floors.lower_bound(make_pair(people,-1));
                if (it!=floors.end()){
                    auto it2 = prev(floors.lower_bound(make_pair(it->first+1,-1)));
                    int floor = it2->second;
                    int newRooms = it2->first-people;
                    floors.erase(it2);
                    floors.insert(make_pair(newRooms,floor));
                    answer.push_back(make_pair(floor,people));
                    people = 0;
                    break;
                }
                it = prev(floors.end());
                int newRooms = it->first - people;
                int floor = it->second;
                people-=it->first;
                floors.insert(make_pair(newRooms,floor));
                answer.push_back(make_pair(it->second,it->first));
                floors.erase(it);
            }
            sort(answer.begin(),answer.end());
            for (auto &x : answer){
                totalRooms-=x.second;
                cout << x.first << ' ' << x.second << ' ';
            }
        }
        cout << '\n';   
    }
}