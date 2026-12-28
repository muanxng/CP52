#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    set<pair<int,int>> intervals;
    for (int i = 0; i < n; ++i){
        int prompt;
        cin >> prompt;
        if (prompt == 1){
            int a,b;
            cin >> a >> b;
            auto it = intervals.upper_bound(make_pair(a,1000000000));

            if (it!=intervals.begin()){
                auto prev_it = prev(it);
                if (prev_it->second + 1 >= a){
                a = min(a, prev_it->first);
                b = max(b, prev_it->second);
                it = intervals.erase(prev_it);
                }
            }

            while (it != intervals.end() && it->first-1<=b){
                b = max(b, it->second);
                it = intervals.erase(it);
            }

            intervals.insert(make_pair(a,b));
        }
        else cout << intervals.size() << '\n';
    }
}