#include <bits/stdc++.h>
using namespace std;

void Q1() {
    int n;
    cin >> n;
    map<string, int> m;
    for (int i = 0; i < n; i++) {
        string key;
        int val;
        cin >> key >> val;
        m[key] = val;
    }
    string query;
    cin >> query;
    cout << m[query] << "\n";
}

void Q2() {
    int n;
    cin >> n;
    map<string, int> m;
    for (int i = 0; i < n; i++) {
        string key;
        int val;
        cin >> key >> val;
        m[key] = val;
    }
    string query;
    cin >> query;
    auto key = m.find(query);
    if (key != m.end()){
        cout << m[query] << "\n";
    }
    else cout << "not found\n";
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
    sort(v.begin(),v.end());
    for (auto x : v){
        cout << x << '\n';
    }
}

void Q4() {
    int n;
    cin >> n;
    vector<int> v;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }
    sort(v.begin(), v.end());
    int q;
    cin >> q;
    int it1 = lower_bound(v.begin(),v.end(),q) - v.begin();
    int it2 = upper_bound(v.begin(),v.end(),q) - v.begin();
    cout << it1 << '\n' << it2 << '\n'; 
}

void Q5() {
    int n;
    cin >> n;
    vector<int> v;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }
    int a, b;
    cin >> a >> b;
    cout << *max_element(v.begin(),v.end()) << '\n' << *min_element(v.begin(),v.end()) << '\n' << max(a,b) << '\n' << min(a,b) << '\n';
}

int main() {
    int task;
    cin >> task;
    if (task == 1) Q1();
    else if (task == 2) Q2();
    else if (task == 3) Q3();
    else if (task == 4) Q4();
    else if (task == 5) Q5();
    return 0;
}