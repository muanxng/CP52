#include <bits/stdc++.h>
using namespace std;

int main(){
    int mSize;
    cin >> mSize;
    int mCap = 1;
    while (mCap<mSize){
        mCap*=2;
    }
    cout << mCap - mSize;
}