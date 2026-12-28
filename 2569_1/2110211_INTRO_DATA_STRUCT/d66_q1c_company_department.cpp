#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,m;
    cin >> n >> m;
    map<string,set<string>> office;
    map<string,string> employeeList;
    for (int i = 0; i < n; ++i){
        string name,dept;
        cin >> name >> dept;
        office[dept].insert(name);
        employeeList[name]=dept;
    }
    for (int i = 0; i < m; ++i){
        int op;
        cin >> op;
        if (op == 1){
            string name,dept;
            cin >> name >> dept;
            office[employeeList[name]].erase(name);
            office[dept].insert(name);
            employeeList[name]=dept;
        }
        else{
            string start,end;
            cin >> start >> end;
            for (string name : office[start]){
                office[end].insert(name);
                employeeList[name]=end;
            }
            office.erase(start);
        }
    }
    for (auto [dept,names] : office){
        cout << dept << ": ";
        for(string name : names){
            cout << name << ' ';
        }
        cout << '\n';
    }
}