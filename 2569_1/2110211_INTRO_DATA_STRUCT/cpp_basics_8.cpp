#include<iostream>
#include<set>
using namespace std;

int main(){
    int n;
    cin >> n;
    set<int> s;
    int total = 0;
    for (int i = 0; i < n; ++i){
        int a;
        cin >> a;
        total+=a;
        s.insert(a);
    }
    cout << s.size() << '\n' << total << '\n';
    for (auto x : s){
        cout << x << ' ';
    }
}