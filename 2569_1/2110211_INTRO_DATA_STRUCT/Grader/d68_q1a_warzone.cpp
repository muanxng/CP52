#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios_base::sync_with_stdio(0);
    std::cin.tie(NULL);
    int N,Q;
    cin >> N >> Q;
    map<int,int> interval;
    int count = 0;
    for (int i = 0; i < Q; ++i){
        int l,r;
        cin >> l >> r;
        auto it = interval.upper_bound(l);
        if (it != interval.begin()){
            it--;
            if(it->second < l) it++;
        }
        while (it != interval.end() && it->first <=r){
            l = min(it->first,l);
            r = max(it->second,r);
            count -= (it->second - it->first + 1);

            it = interval.erase(it);
        }
        interval[l]=r;
        count+=(r-l+1);
        int answer = N-count;
        cout << answer << '\n';
    }
}