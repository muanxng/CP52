#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    while(n--){
        size_t mFront,mSize,mCap,last,correction;
        cin >> mFront >> mSize >> mCap >> last >> correction;
        bool valid = true;
        if (mSize > mCap) valid = false;
        if (last >= mCap) valid = false;
        if (mFront >= mCap) valid = false;
        if ((mFront+mSize)%mCap != last) valid = false;
        if (valid) cout << "OK";
        else {
                cout << "WRONG ";
            if(correction == 1){
                cout << (last-mSize+mCap)%mCap;
            }
            if(correction == 2){
                cout << (last-mFront+mCap)%mCap;
            }
            if(correction == 3){
                if (last > mFront) cout << last+1;
                else cout << mFront+mSize-last;
            }
            if(correction == 4){
                cout << (mFront+mSize)%mCap;
            } 
        }
        cout << '\n';
    }
}