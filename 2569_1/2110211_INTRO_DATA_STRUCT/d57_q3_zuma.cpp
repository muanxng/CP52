#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,k,v;
    cin >> n >> k >>v;
    vector<int> table;
    for (int i = 0; i < n; ++i){
        int a;
        cin >> a;
        table.push_back(a);
    }
    table.insert(table.begin()+k,v);
    int left = k-1;
    int right = k;
    bool isRemoved = false;
    pair<int,int> removed;
    while (true){
        int count = 0;
        while (left!=-1 && table[left]==v){
            ++count;
            --left;
        }
        while (right!=n+1 && table[right]==v){
            ++count;
            ++right;
        }
        if (count>=3){
            removed.first=left+1;
            removed.second=right;
            isRemoved = true;
        }
        else {
            break;
        }
        if (left==-1||right==n+1) break;
        if (table[left]!=table[right]) break;
        else v = table[left];
    }
    if (isRemoved) table.erase(table.begin()+removed.first,table.begin()+removed.second);
    for (int x : table){
        cout << x << ' ';
    }
}