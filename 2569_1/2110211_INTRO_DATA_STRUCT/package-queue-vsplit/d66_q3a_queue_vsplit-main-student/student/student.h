#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <vector>
#include "queue.h"

template <typename T>
void CP::queue<T>::v_split(std::vector<std::queue<T>> &output, size_t k) const
{
  // your code here
  size_t excess = mSize%k;
  size_t count = mSize/k;
  size_t point = mFront;
  for(size_t i = 0; i < k; ++i){
    std::queue<T> q;
    if(excess){
      q.push(mData[point]);
      point = (point+1)%mCap;
      excess--;
    }
    for(size_t i = 0; i < count; ++i){
      q.push(mData[point]);
      point = (point+1)%mCap;
    }
    output.push_back(q);
  }
}

#endif
