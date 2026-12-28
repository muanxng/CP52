#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int N;
    long long answer = 0;
    cin >> N;
    vector<int> pairs;
    for (int i = 0; i < N; ++i){
        int a;
        cin >> a;
        pairs.push_back(a);
    }
    for (int i = 0; i < N; ++i){
        int b;
        cin >> b;
        pairs[i]-=b;
    }
    sort(pairs.begin(),pairs.end());
    for (int i = 0; i < N; ++i){
        auto it = pairs.begin()+i+1;
        auto bound = upper_bound(it,pairs.end(),-pairs[i]);
        answer+= pairs.end()-bound;
    }
    cout << answer << '\n';
}