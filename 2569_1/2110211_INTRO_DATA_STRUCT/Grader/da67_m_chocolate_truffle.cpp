#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){ 
    long long R,C,k,Q;
    cin >> R >> C >> k;
    vector<long long> targets(k);

    for (long long i = 0; i < k; ++i){
        int p,q;
        cin >> p >> q;
        if (p > R || q > C) continue;
        targets[i] = (p-1)*C+q;
    }
    sort(targets.begin(),targets.end());

    cin >> Q;
    long long size = R*C;

    for (int i = 0; i < Q; ++i){
        long long p,q,answer;
        cin >> p >> q;
        if (p > R || q > C) continue;
        long long startIndex = (p-1)*C+q; 
        auto it = lower_bound(targets.begin(),targets.end(),startIndex);
        if (it != targets.end()){
            answer = *it -startIndex;
        }
        else{
            answer = targets[0]+size-startIndex;
        }
        cout << answer << '\n';
    }
}