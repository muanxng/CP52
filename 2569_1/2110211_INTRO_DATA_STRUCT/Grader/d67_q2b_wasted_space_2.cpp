#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    long long mSize = 0;
    long long mCap = 1;
    while(n--){
        char op;
        int a;
        cin >> op >> a;
        if (op == 'p'){
            mSize+=a;
            while(mCap < mSize){
                mCap*=2;
            }
        }
        if (op == 'o'){
            mSize = max(0LL,mSize-a);
        }
        if (op == 'r'){
            mSize = a;
            if (mSize > mCap) mCap = mSize;
        }
    }
    cout << mCap-mSize;
}