#ifndef __STUDENT_H__
#define __STUDENT_H__

#include <algorithm>
#include <vector>
#include "priority_queue.h"

template <typename T,typename Comp >
T CP::priority_queue<T,Comp>::get_kth(size_t k) const {
  //write your code here
  //can include anything
  std::vector<T> v;
  size_t count = 1;
  for(size_t i = 0; i < k; ++i){
    count*=2;
  }
  for(size_t i = 0; i < count-1; ++i){
    v.push_back(mData[i]);
  }
  std::sort(v.begin(),v.end(),mLess);
  return v[v.size()-k];
}

#endif
