#ifndef __STUDENT_H__
#define __STUDENT_H__

#include <algorithm>
#include <vector>
#include "priority_queue.h"

template <typename T,typename Comp >
std::vector<T> CP::priority_queue<T,Comp>::at_level(size_t k) const {
  //write your code here
  //can include anything
  std::vector<T> r;
  int a = 1;
  for(int i = 0; i < k; ++i){
    a*=2;
  }
  int b = a;
  a--;
  if(a >= mSize) return r;
  for(int i = 0; i < b && i < mSize-a; ++i){
    r.push_back(mData[a+i]);
  }
  std::sort(r.begin(),r.end(),mLess);
  std::reverse(r.begin(),r.end());
  return r;
}

#endif

