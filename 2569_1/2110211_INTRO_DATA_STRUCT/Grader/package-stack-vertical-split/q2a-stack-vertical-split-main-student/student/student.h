#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library here
#include "stack.h"
#include <bits/stdc++.h>

template <typename T>
void CP::stack<T>::v_split(std::vector<std::stack<T>> &output, size_t k) const {
  // Write code here
  if (size() == 0){
    for(int i = 0; i < k; ++i){
      std::stack<T> s;
      output.push_back(s);
    }
    return;
  }
  size_t excess = size()%k;
  size_t end = size()-1;
  for(size_t i = 0; i < k; ++i){
    std::stack<T> s;
    size_t count = size()/k;
    if (i < excess){
      count++;
    }
    if (count!=0){
      size_t high = end;
      size_t low = high-count+1;
      for(size_t j = low; j <= high; ++j){
        s.push(mData[j]);
      }
      end-=count;
    }
    output.push_back(s);
  }
}

#endif
