#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n,m;
    cin >> n >> m;
    vector<int> sizes;
    for (int i = 0; i < n; ++i){
        int s;
        cin >> s;
        sizes.push_back(s);
    }
    sort(sizes.begin(),sizes.end());
    for (int i = 0; i < m; ++i){
        int target,answer;
        cin >> target;
        auto it1 = upper_bound(sizes.begin(),sizes.end(),target);
        if (it1==sizes.end()){
            answer = *prev(it1);
        }
        else if (it1==sizes.begin()){
            answer = *it1;
        }
        else{
            auto it2 = prev(it1);
            int low = target-*it2, high = *it1-target;
            if (low >= high) answer = *it1;
            else answer = *it2;
        }
        cout << answer << ' ';
    }
    cout << '\n';
}