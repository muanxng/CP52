#include "stack.h"
#include "queue.h"
#include <bits/stdc++.h>

namespace CP {
    template<typename T>
    void stack<T>::appendStack(stack<T> s) {
        ensureCapacity(mSize+s.size());
        std::vector<T> v;
        while(!empty()){
            v.push_back(top());
            pop();
        }
        while(!s.empty()){
            v.push_back(s.top());
            s.pop();
        }
        for(size_t i = 0; i < v.size(); ++i){
            push(v[v.size()-1-i]);
        }
    }

    template<typename T>
    void stack<T>::appendQueue(queue<T> q) {
        ensureCapacity(mSize+q.size());
        std::vector<T> v;
        while(!empty()){
            v.push_back(top());
            pop();
        }
        while(!q.empty()){
            v.push_back(q.front());
            q.pop();
        }
        for(size_t i = 0; i < v.size(); ++i){
            push(v[v.size()-1-i]);
        }
    }

    template<typename T>
    void queue<T>::appendStack(stack<T> s) { 
        ensureCapacity(mSize+s.size());
        std::vector<T> v;
        while(!empty()){
            v.push_back(front());
            pop();
        }
        while(!s.empty()){
            v.push_back(s.top());
            s.pop();
        }
        for(auto& x : v){
            push(x);
        }
    }

    template<typename T>
    void queue<T>::appendQueue(queue<T> q) {
        ensureCapacity(mSize+q.size());
        std::vector<T> v;
        while(!empty()){
            v.push_back(front());
            pop();
        }
        while(!q.empty()){
            v.push_back(q.front());
            q.pop();
        }
        for(auto& x : v){
            push(x);
        }
    }
}
