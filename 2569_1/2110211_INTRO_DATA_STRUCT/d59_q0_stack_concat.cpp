#include <iostream>
#include <vector>
#include <stack>
using namespace std;
void stack_concat(stack<int> &s1, stack<int> &s2) {
    vector<int> v1;
    vector<int> v2;
    while (!s1.empty()){
        int i = s1.top();
        s1.pop();
        v1.push_back(i);
    }
    while (!s2.empty()){
        int i = s2.top();
        s2.pop();
        v2.push_back(i);
    }
    for (int i : v2){
        s2.push(i);
    }
    while (!s2.empty()){
        int i = s2.top();
        s2.pop();
        s1.push(i);
    }
    for (int i : v1){
        s2.push(i);
    }
    while (!s2.empty()){
        int i = s2.top();
        s2.pop();
        s1.push(i);
    }
}
int main() {
 //read input
 int n,m;
 int c;
 cin >> n >> m;
 stack<int> s1,s2;
 for (int i = 0;i < n;i++) {
 cin >> c;
 s1.push(c);
 }
 for (int i = 0;i < m;i++) {
 cin >> c;
 s2.push(c);
 }
 //call the function
 stack_concat(s1,s2);
 //display content of the stack
 cout << "S1 has " << s1.size() << endl;
 while (!s1.empty()) {
 cout << s1.top() << " ";
 s1.pop();
 }
 cout << endl;
 //display content of the stack
 cout << "S2 has " << s2.size() << endl;
 while (!s2.empty()) {
 cout << s2.top() << " ";
 s2.pop();
 }
 cout << endl;
}