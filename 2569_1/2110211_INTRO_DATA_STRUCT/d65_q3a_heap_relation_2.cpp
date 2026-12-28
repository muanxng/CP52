#include<bits/stdc++.h>
using namespace std;

int relation(long long s, long long a, long long b) {
    long long c,d;
    if(a > b){
        c = a;
        d = b;
        c = (c-1)/s;
        if(c == d) return 1;
        while(c > d){
            c = (c-1)/s;
            if(c == d) return 2;
        }
    }
    else{
        c = a;
        d = b;
        d = (d-1)/s;
        if(c == d) return 1;
        while(d > c){
            d = (d-1)/s;
            if(c == d) return 2;
        }
    }
    int l1 =0, l2=0;
    while(a > 0){
        a = (a-1)/s;
        l1++;
    }
    while(b > 0){
        b = (b-1)/s;
        l2++;
    }
    if(l1!=l2) return 3;
    return 4;
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int n;
    cin >> n;
    long long s,a,b;
    while(n--){
        cin >> s >> a >> b;
        cout << ::relation(s,a,b) << " ";
    }
}