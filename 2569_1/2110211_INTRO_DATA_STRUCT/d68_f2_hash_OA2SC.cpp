#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin >> n >> m;
    map<int,size_t> v;
    while(n--){
        int a,b;
        cin >> a >> b;
        v[b]++;
    }
    for(auto& [a,b] : v){
        cout << a << ": " << b << '\n';
    }
}