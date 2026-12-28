#ifndef __STACK_STUDENT_H__
#define __STACK_STUDENT_H__
#include "stack.h"
#include <algorithm>
#include<bits/stdc++.h>

template <typename T>
std::vector<std::vector<T>>  CP::stack<T>::split_stack(int k) const {
  //your code here
  CP::stack<T> s(*this);
  std::vector<std::vector<T>> v(k);
  int i = 0;
  while(!s.empty()){
    v[i%k].push_back(s.top());
    s.pop();
    i++;
  }
  for(auto& vv : v){
    std::reverse(vv.begin(), vv.end());
  }
  //should return something
  return v;
}

#endif

