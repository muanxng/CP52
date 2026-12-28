#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <vector>
#include <stack>
#include <queue>
#include <list>
#include <set>
#include <map>
#include <string>

using std::string;

void change_1(std::stack<std::vector<std::queue<int>>> &a, int from, int to)
{
    // your code here
    std::stack<std::vector<std::queue<int>>> temp;
    size_t n = a.size();
    for (size_t i = 0; i < n; ++i){
        std::vector<std::queue<int>> v = a.top();
        a.pop() ;
        for (size_t j = 0; j < v.size(); ++j){
            std::queue<int> b,x = v[j];
            size_t m = x.size();
            for (size_t k = 0; k < m; ++k){
                int l = x.front();
                x.pop();
                if (l == from) b.push(to);
                else b.push(l);
            }
            v[j]=b;
        }
        temp.push(v);
    }
    n = temp.size();
    for (int i = 0; i < n; ++i){
        a.push(temp.top());
        temp.pop();
    }
}

void change_2(std::map<string, std::pair<std::priority_queue<int>, int>> &a, int from, int to)
{
    // your code here
    for (auto &[s,p] : a){
        std::priority_queue<int> temp,pq = p.first;
        size_t n = pq.size();
        for (int i = 0; i < n; ++i){
            int t = pq.top();
            pq.pop();
            if (t == from) temp.push(to);
            else temp.push(t);
        }
        std::pair<std::priority_queue<int>,int> new_p;
        if (p.second==from) new_p = {temp,to};
        else new_p = {temp,p.second};
        a[s]=new_p;
    }
}

void change_3(std::set<std::pair<std::list<int>, std::map<int, std::pair<int, string>>>> &a, int from, int to)
{
    // your code here
    std::set<std::pair<std::list<int>,std::map<int,std::pair<int,string>>>> temp;
    for (auto &x : a){
        std::list<int> l = x.first, new_l;
        std::map<int,std::pair<int,string>> m = x.second, new_m;
        for (auto &xx : l){
            if (xx==from) new_l.push_back(to);
            else new_l.push_back(xx);
        }
        for (auto &[i,p] : m){
            int j = p.first;
            string s = p.second;
            std::pair<int,string> new_p;
            if (j == from) new_p = {to,s};
            else new_p = {j,s};
            if (i == from) new_m[to] = new_p;
            else new_m[i] = new_p;
        }
        temp.insert({new_l,new_m});
    }
    a=temp;
}

#endif
