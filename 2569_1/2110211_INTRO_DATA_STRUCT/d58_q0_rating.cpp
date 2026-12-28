#include <iostream>
#include <map>
#include <utility>
#include <iomanip>
using namespace std;

int main(){
    cout << std::fixed << std::setprecision(2);
    int n;
    cin >> n;
    map<int,pair<int,int>> ids;
    map<string,pair<int,int>> teachers;
    for (int i = 0; i < n; ++i){
        string teacher;
        int id,score;
        cin >> id >> teacher >> score;
        ids[id].first += score;
        ids[id].second++;
        teachers[teacher].first += score;
        teachers[teacher].second++;
    }
    for (auto &[key,val] : ids){
        cout << key << ' ' << (val.first+0.0)/val.second << '\n';
    }

    for (auto &[key,val] : teachers){
        cout << key << ' ' << (val.first+0.0)/val.second << '\n';
    }
}