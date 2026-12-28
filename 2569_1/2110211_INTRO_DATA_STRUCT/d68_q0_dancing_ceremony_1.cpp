#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> v;
    for (int i = 0; i < n; ++i){
        int p;
        cin >> p;
        v.push_back(p);
    }
    for (int i = 0; i < n; ++i){
        int p;
        cin >> p;
        v[i]-=p;
    }
    sort(v.begin(),v.end());
    long long count = 0;
    for (int i = 0; i < n; ++i){
        auto start = v.begin()+i+1;
        count+=v.end()-upper_bound(start,v.end(),-v[i]);
    }
    cout << count;
}