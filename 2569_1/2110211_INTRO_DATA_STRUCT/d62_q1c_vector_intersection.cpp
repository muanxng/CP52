#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int m,n;
    cin >> m >> n;
    vector<int> v1;
    vector<int> v2;
    for (int i = 0; i < m; ++i){
        int a;
        cin >> a;
        v1.push_back(a);
    }
    for (int i = 0; i < n; ++i){
        int a;
        cin >> a;
        v2.push_back(a);
    }
    sort(v1.begin(),v1.end());
    sort(v2.begin(),v2.end());
    vector<int> answer;
    for (int i = 0; i < m; ++i){
        if (lower_bound(v2.begin(),v2.end(),v1[i]) != upper_bound(v2.begin(),v2.end(),v1[i])){
            if (find(answer.begin(),answer.end(),v1[i])==answer.end()) answer.push_back(v1[i]);
        }
    }
    for (auto x : answer){
        cout << x << ' ';
    }
}