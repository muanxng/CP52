#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin >> n >> m;
    while(m--){
        int a,b;
        cin >> a >> b;
        if(a == b){
            cout << "a and b are the same node";
        }
        else{
            if(a > b){
                while(a!=0){
                    a = (a-1)/2;
                    if(a == b){
                        cout << "b is an ancestor of a";
                        break;
                    }
                }
                if(a == 0 && b!=0) cout << "a and b are not related";
            }
            else{
                while(b!=0){
                    b = (b-1)/2;
                    if(a == b){
                        cout << "a is an ancestor of b";
                        break;
                    }
                }
                if(b == 0 && a!= 0) cout << "a and b are not related";
            }
        }
        cout << '\n';
    }
}