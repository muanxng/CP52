#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int n,m,l;
    cin >> n >> m >> l;
    vector<int> shift;
    for (int i = 0; i < l; ++i){
        int shiftVal;
        cin >> shiftVal;
        shift.push_back(shiftVal%26);
    }
    set<string> passwords;
    for (int i = 0; i < n; ++i){
        string s;
        cin >> s;
        passwords.insert(s);
    }
    for (int i = 0; i < m; ++i){
        string target;
        cin >> target;
        for (int i = 0; i < l; ++i){
            target[i]=('a' + (target[i]-'a'+shift[i])%26);
        }
        if (passwords.find(target)!=passwords.end()) cout << "Match" << '\n';
        else cout << "Unknown" << '\n';
    }
}