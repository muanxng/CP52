#ifndef __STUDENT_H__
#define __STUDENT_H__
#include <bits/stdc++.h>

template <typename T>
std::vector<std::vector<T>> CP::stack<T>::distribute(size_t k) const {
  //write your code here
  int excess = mSize%k;
  std::vector<std::vector<T>> v(k);
  size_t count = mSize/k;
  size_t index = mSize-1;
  size_t i = 0;
  while(i<k){
    for(int j = 0; j < count; ++j){
      v[i].push_back(mData[index]);
      index--;
    }
    if(excess){
      v[i].push_back(mData[index]);
      index--;
      excess--;
    }
    i++;
  }
  return v; 
}
#endif
