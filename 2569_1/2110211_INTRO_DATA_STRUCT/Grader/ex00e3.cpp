#include <iostream>
#include <set>
using namespace std;

int main(){
    int n;
    cin >> n;
    bool isPermutation = true;
    set<int> s;
    for (int i = 0; i < n; ++i){
        int tmp;
        cin >> tmp;
        s.insert(tmp);
        if (tmp < 1 || tmp > n){
            isPermutation = false;
        }
    }
    if (static_cast<int>(s.size()) == n && isPermutation){
        cout << "YES\n";
    }
    else cout << "NO\n";
}