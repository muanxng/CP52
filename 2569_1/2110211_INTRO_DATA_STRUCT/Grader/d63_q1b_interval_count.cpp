#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n,m,k;
    cin >> n >> m >> k;
    vector<int> v;
    for (int i = 0; i < n; ++i){
        int a;
        cin >> a;
        v.push_back(a);
    }
    sort(v.begin(),v.end());
    for (int i = 0; i < m; ++i){
        int p;
        cin >> p;
        auto it1 = lower_bound(v.begin(),v.end(),p-k);
        auto it2 = upper_bound(v.begin(),v.end(),p+k);
        cout << it2-it1 << ' ';
    }
}