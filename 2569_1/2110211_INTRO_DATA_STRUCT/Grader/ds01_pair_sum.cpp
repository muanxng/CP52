#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n,m;
    cin >> n >> m;
    vector<int> v;
    for (int i = 0; i < n; ++i){
        int a;
        cin >> a;
        v.push_back(a);
    }
    sort(v.begin(),v.end());
    for (int i = 0; i < m; ++i){
        int target;
        cin >> target;
        bool found = false;
        int low = 0, high = v.size()-1;
        while (low < high){
            int sum = v[low] + v[high];
            if (sum == target) {found = true; break;}
            else if (sum > target) {high--;}
            else low++;
        }
        if (found) cout << "YES" << '\n';
        else cout << "NO" << '\n';
    }
}