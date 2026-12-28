#include <bits/stdc++.h>
using namespace std;

void Q1() {
    cout << "Hello, World!\n";
}

void Q2() {
    int tmp;
    cin >> tmp;
    cout << tmp << "\n";
}

void Q3() {
    int n;
    cin >> n;
    cout << n*(n+1)/2 << "\n";
}

void Q4() {
    int n;
    cin >> n;
    int tmp;
    for (int i = 1; i < n; ++i){
        cin >> tmp;
        cout << tmp << ' ';
    }   
    cin >> tmp;
    cout << tmp << "\n";
}

int main() {
    int task;
    cin >> task;
    if (task == 1) Q1();
    else if (task == 2) Q2();
    else if (task == 3) Q3();
    else if (task == 4) Q4();
    return 0;
}