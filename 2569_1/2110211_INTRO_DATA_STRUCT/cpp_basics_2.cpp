#include <bits/stdc++.h>
using namespace std;

int myMax(int a, int b) {
    if (a > b){
        return a;
    }
    else return b;
}

void Q1() {
    int n;
    cin >> n;
    vector<int> v;
    int sum = 0;
    for (int i = 0; i < n; ++i){
        int tmp;
        cin >> tmp;
        v.push_back(tmp);
    }
    for (auto it = v.begin(); it != v.end(); ++it){
        sum+=*it;
    }
    cout << sum << "\n";
}

void Q2() {
    int n;
    cin >> n;
    set<int> s;
    for (int i = 0; i < n; ++i){
        int tmp;
        cin >> tmp;
        s.insert(tmp);
    }
    cout << s.size() << "\n";
    for (auto it = s.begin(); it != s.end(); ++it) {
        cout << *it;
        if (next(it) != s.end()) cout << " ";
    }
}

void Q3() {
    int a, b;
    cin >> a >> b;
    pair<int,int> p(a,b);   
    cout << p.first << ' ' << p.second << "\n";
}

void Q4() {
    int a, b;
    cin >> a >> b;
    cout << myMax(a,b);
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