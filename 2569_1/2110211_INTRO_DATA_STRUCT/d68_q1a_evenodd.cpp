#include <bits/stdc++.h>
using namespace std;

int main(){
    int q;
    cin >> q;
    map<int,int> m;
    int even = 0,odd = 0;
    for (int i = 0; i < q; ++i){
        int a;
        cin >> a;
        int b = m[a];
        m[a]++;
        if (b == 0){
            odd++;
        }
        else if (m[a]%2==0){
            even++;
            odd--;
        }
        else{
            odd++;
            even--;
        }
        cout << even << ' ' << odd << '\n';
    }
}