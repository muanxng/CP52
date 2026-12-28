#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,k,left,right;
    cin >> n >> k >> left >> right;
    while(left!=right){
        if(left>right) {
            left=(left-1)/k;
        }
        else {
            right=(right-1)/k;
        }
    }
    cout << left;
}