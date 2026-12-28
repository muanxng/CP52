#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "mid_queue.h"

template <typename T>
void rebalance(CP::deque<T>& a, CP::deque<T>& b){
    while(a.size() > b.size()){
        b.push_front(a.back());
        a.pop_back();
    }
    while(b.size() > a.size()){
        a.push_back(b.front());
        b.pop_front();
    }
}

template <typename T>
void CP::mid_queue<T>::push(const T& value) {
  // your code here
  deque_b.push_back(value);
}

template <typename T>
void CP::mid_queue<T>::pop() {
  if (empty()) throw std::out_of_range("index of out range");
  // your code here
  if(deque_a.empty()) deque_b.pop_front();
  else deque_a.pop_front();
}

template <typename T>
const T& CP::mid_queue<T>::front() {
  if (empty()) throw std::out_of_range("index of out range");
  // your code here
    if(deque_a.empty()) return deque_b.front();
    return deque_a.front();
}

template <typename T>
void CP::mid_queue<T>::push_middle(const T& value) {
  // your code here
  rebalance(deque_a,deque_b);
  deque_b.push_front(value);
}

template <typename T>
void CP::mid_queue<T>::pop_middle() {
  if (empty()) throw std::out_of_range("index of out range");
  // your code here
  rebalance(deque_a,deque_b);
  if(deque_a.size() > deque_b.size()) deque_a.pop_back();
  else deque_b.pop_front();
}

template <typename T>
const T& CP::mid_queue<T>::middle() {
  if (empty()) throw std::out_of_range("index of out range");
  // your code here
  rebalance(deque_a,deque_b);
  if(deque_a.size() > deque_b.size()) return deque_a.back();
  return deque_b.front();
}

#endif
