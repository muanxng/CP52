#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n,k,p;
    cin >> n >> k >> p;
    vector<long long> v;
    while(p != 0){
        v.push_back((p-1)%k);
        p = (p-1)/k;
    }
    reverse(v.begin(),v.end());
    cout << v.size() << '\n';
    for(long long &x : v){
        cout << x << ' ';
    }
}