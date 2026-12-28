#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,m;
    cin >> n >> m;
    vector<int> v1;
    vector<int> v2;
    while(n--){
        int tmp;
        cin >> tmp;
        v1.push_back(tmp);
    }
    while(m--){
        int tmp;
        cin >> tmp;
        v2.push_back(tmp);
    }
    sort(v1.begin(),v1.end());
    sort(v2.begin(),v2.end());
    vector<int> out;
    while(!v1.empty() && !v2.empty()){
        if(v1.back() > v2.back()) v1.pop_back();
        else if(v1.back() < v2.back()) v2.pop_back();
        else {
            int n = v1.back();
            out.push_back(v1.back());
            while(!v1.empty() && v1.back() == n) v1.pop_back();
            while(!v2.empty() && v2.back() == n) v2.pop_back();
        }
    }
    reverse(out.begin(),out.end());
    for(int& x : out) cout << x << ' ';
}