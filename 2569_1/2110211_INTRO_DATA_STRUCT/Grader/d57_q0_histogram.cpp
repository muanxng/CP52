#include <iostream>
#include <set>
#include <map>
using namespace std;

int main(){
    int N;
    cin >> N;
    set<string> s;
    map<string,int> m;
    for (int i = 0; i < N; ++i){
        string token;
        cin >> token;
        if (s.find(token)==s.end()) s.insert(token);
        else if (m.find(token)==m.end()) m[token] = 2;
        else m[token]++;
    }
    for (auto &[key,value] : m){
        cout << key << ' ' << value << '\n';
    }
}