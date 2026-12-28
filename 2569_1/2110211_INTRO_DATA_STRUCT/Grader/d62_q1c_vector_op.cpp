#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v;
    int q;
    cin >> q;
    for (int i = 0; i < q; ++i){
        string tmp;
        cin >> tmp;
        if (tmp == "pb"){
            int val;
            cin >> val;
            v.push_back(val);
        }
        else if (tmp == "sa"){
            sort(v.begin(),v.end());
        }
        else if (tmp == "sd"){
            sort(v.begin(),v.end());
            reverse(v.begin(),v.end());
        }
        else if (tmp == "r"){
            reverse(v.begin(),v.end());
        }
        else if (tmp == "d"){
            int idx;
            cin >> idx;
            v.erase(v.begin()+idx);
        }
    }
    for (size_t i = 0; i < v.size(); ++i){
        cout << v[i];
        if (i + 1 != v.size()){
        cout << ' ';
        }
    }
}