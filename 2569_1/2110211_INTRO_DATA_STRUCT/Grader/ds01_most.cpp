#include <iostream>
#include <algorithm>
#include <map>
using namespace std;

int main() {
    int n;
    cin >> n;
    map<string,int> m;
    for (int i = 0; i < n; ++i){
        string key;
        cin >> key;
        ++m[key];
    }
    string s;
    int f = 0;
    for (auto [k,v] : m){
        if (v>=f){
            s=k;
            f=v;
        }
    }
    cout << s << ' ' << f; 
}