#include <bits/stdc++.h>
using namespace std;

void Q1() {
    int n;
    cin >> n;
    vector<int> v;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }
    for (size_t i = 0; i < v.size(); ++i){
        cout << v[i];
        if (i != v.size() - 1) cout << "\n";
    }
}

void Q2() {
    int n;
    cin >> n;
    vector<int> v;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }
    int idx;
    cin >> idx;
    v.erase(v.begin() + idx);
    for (size_t i = 0; i < v.size(); ++i){
        cout << v[i];
        if (i != v.size() - 1) cout << "\n";
    }
}

void Q3() {
    int n;
    cin >> n;
    vector<int> v;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }
    int target;
    cin >> target;
    auto it = find(v.begin(),v.end() - 1,target);
    if (it != v.end() - 1){
        v.erase(it);
    }
    for (size_t i = 0; i < v.size(); ++i){
        cout << v[i];
        if (i != v.size() - 1) cout << "\n";
    }
}

int main() {
    int task;
    cin >> task;
    if (task == 1) Q1();
    else if (task == 2) Q2();
    else if (task == 3) Q3();
    return 0;
}