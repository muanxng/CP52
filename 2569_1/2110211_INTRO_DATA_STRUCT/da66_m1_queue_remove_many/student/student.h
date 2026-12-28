#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <vector>
#include "queue.h"
#include <bits/stdc++.h>

template <typename T>
void CP::queue<T>::remove_many(std::vector<size_t> pos)
{
  // your code here
  std::sort(pos.begin(),pos.end());
  int count = 0;
  int removed = 0;
  for(size_t i = 0; i < mSize; ++i){
    if(i!=pos[removed]){
      mData[(mFront+count)%mCap] = mData[(mFront+i)%mCap];
      count++;
    }
    else{
      removed++;
    }
  }
  mSize = count;
}

#endif
