#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    long long mSize = 0,mCap = 1;
    while(n--){
        int op,count;
        cin >> op >> count;
        if (op == 0){
            mSize+=count;
            while(mSize>mCap){
                mCap*=2;
            }
        }
        else{
            mSize-=count;
        }
    }
    cout << mCap-mSize;
}