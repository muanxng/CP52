#include <iostream>
#include <map>
#include <algorithm>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n,m;
    cin >> n >> m;
    map<long long,long long> t;
    for (int i = 0; i < n; ++i){
        long long f,s;
        cin >> f >> s;
        t[s]=f;
    }
    for (int i = 0; i < m; ++i){
        long long a,b;
        cin >> a >> b;
        bool status = false;
        if (t.find(a)!=t.end() && t.find(b)!=t.end() && a!=b){
            long long f1 = t[a], f2 = t[b];
            if (t.find(f1)!=t.end() && t.find(f2)!=t.end()){
                status = t[f1] == t[f2];
            }
        }
        if (status) cout << "YES" << '\n';
        else cout << "NO" << '\n';
    }
}   