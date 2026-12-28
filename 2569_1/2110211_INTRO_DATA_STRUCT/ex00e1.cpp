#include<iostream>
using namespace std;

int main(){
    int h,m,p;
    cin >> h >> m >> p;
    h += p/60;
    m += p%60;
    if (m>=60){
        m-=60;
        h+=1;
    }
    if (h >= 24){
        h-=24;
    }
    if (h < 10){
        cout << 0 << h << ' ';
    }
    else{
        cout << h << ' ';
    }
    if (m < 10){
        cout << 0 << m << endl;
    }
    else{
        cout << m << endl;
    }
}