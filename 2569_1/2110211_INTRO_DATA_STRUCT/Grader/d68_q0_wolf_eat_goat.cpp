#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int N,D;
    cin >> N;
    vector<int> P;
    for (int i = 0; i < N; ++i){
        int n;
        cin >> n;
        P.push_back(n);
    }
    sort(P.begin(),P.end());
    cin >> D;
    for (int i = 0; i < D; ++i){
        int d;
        cin >> d;
        auto it = lower_bound(P.begin(),P.end(),d);
        int ans = 100000000;
        if (it != P.end()) ans = min(ans,*it-d);
        if (it != P.begin()) ans = min(ans,d-*(prev(it)));
        cout << ans << '\n';
    }
}