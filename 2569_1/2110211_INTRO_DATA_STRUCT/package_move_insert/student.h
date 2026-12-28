#ifndef __STUDENT_H__
#define __STUDENT_H__

#include <bits/stdc++.h>

template <typename T>
void CP::stack<T>::moveInsert(int k,CP::stack<T> &s2, int m) {
  //your code here
  std::vector<T> v;
  while(!s2.empty() && m--){
    v.push_back(s2.top());
    s2.pop();
  }
  reverse(v.begin(),v.end());
  size_t count = v.size();
  expand(size()+count);
  if(k == 0){
    for(size_t i = 0; i < count; ++i) push(v[i]);
    return;
  }
  for(size_t i = 0; i < k; ++i){
    mData[mSize-1-i+count] = mData[mSize-1-i];
  }
  for(size_t i = 0; i < count; ++i){
    mData[mSize-k+i] = v[i];
  }
  mSize+=count;
}
#endif
