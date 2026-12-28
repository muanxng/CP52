#include <bits/stdc++.h>
using namespace std;

struct Item {
    int id, val;

    bool operator<(const Item& o) const {
        return val < o.val;
    }
};

struct CmpByVal {
    bool operator()(Item a, Item b) const {
        // TODO: return a.val < b.val
        return a < b;
    }
};

void Q1() {
    int n;
    cin >> n;
    priority_queue<int> pq;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        pq.push(x);
    }
    while (!pq.empty()){
        cout << pq.top() << '\n';
        pq.pop();
    }
}

void Q2() {
    int n;
    cin >> n;
    priority_queue<int, vector<int>, greater<int>> pq;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        pq.push(x);
    }
    while (!pq.empty()){
        cout << pq.top() << '\n';
        pq.pop();
    }
}

void Q3() {
    int n;
    cin >> n;
    vector<Item> v;
    for (int i = 0; i < n; i++) {
        Item it;
        cin >> it.id >> it.val;
        v.push_back(it);
    }
    sort(v.begin(),v.end());
    for (auto x : v){
        cout << x.id << '\n';
    }
}

void Q4() {
    int n;
    cin >> n;
    // TODO: ประกาศ pq ด้วย CmpByVal
    priority_queue<Item, vector<Item>, CmpByVal> pq;
    for (int i = 0; i < n; i++) {
        Item it;
        cin >> it.id >> it.val;
        pq.push(it);
    }
    while (!pq.empty()){
        cout << pq.top().id << '\n';
        pq.pop();
    }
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