#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    long long n,q;
    cin >> n >> q;
    map<long long, long long> uma;
    while(n--){
        long long a;
        cin >> a;
        uma[a]+=1;
    }
    while(q--){
        long long op,k,x;
        cin >> op >> k >> x;
        long long total;
        if (op == 1){
            total = 0;
            while (k--){
                if (uma.empty()) break;
                auto it = uma.upper_bound(x);
                if (it == uma.begin()) break;
                it=prev(it);
                total+=it->first;
                it->second--;
                if (it->second == 0) uma.erase(it);
            }
        }
        else{
            total = 0;
            while (k--){
                if (uma.empty()) break;
                auto right = uma.lower_bound(x);
                auto left = prev(right);
                auto it = right;
                if (right == uma.begin()) {
                    it = right;
                }
                else if (right == uma.end()){
                    it = left;
                }
                else {
                    if (right->first-x <= x-left->first){
                        it = right;
                    }
                    else {
                        it = left;
                    }
                }
                total+=it->first;
                it->second--;
                if (it->second == 0) uma.erase(it);
            }
        }
        cout << total << '\n';
    }
}