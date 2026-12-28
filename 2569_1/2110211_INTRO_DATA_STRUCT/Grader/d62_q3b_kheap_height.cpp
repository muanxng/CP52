#include <bits/stdc++.h>
using namespace std;

int main(){
    long long n,k;
    cin >> n >> k;
    long long total = 1, curr = 1, height = 0;
    if(k == 1) {cout << n-1; return 0;}
    while(total < n){
        curr*=k;
        total+=curr;
        height++;
    }
    cout << height;
}