#include <iostream>
#include <map>
#include <utility>
using namespace std;

int main() {
    int n,k;
    cin >> n >> k;
    map<string,int> score;
    for (int i = 0; i < n; ++i){
        string name;
        cin >> name;
        score[name]++;
    }
    multimap<int,string> byCount;
    for (auto [key,val] : score){
        byCount.insert({val,key});
    }    
    int answer;
    if (byCount.size()<=k) answer = byCount.begin()->first;
    else answer = prev(byCount.end(),k)->first;

    cout << answer << '\n';
}