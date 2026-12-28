#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <bits/stdc++.h>

template <typename T>
bool CP::vector<T>::block_swap(iterator a, iterator b, size_t m) {
  //write your code here
  if (a < mData || a+m > mData+mSize || b < mData || b+m > mData+mSize) return false;
  if (m == 0) return false;
  size_t left = a - mData;
  size_t right = b - mData;
  if (left<right+m && right<left+m) return false;
  for(size_t i = 0; i < m; ++i){
    std::swap(mData[left+i],mData[right+i]);
  }
  return true;
}

#endif
