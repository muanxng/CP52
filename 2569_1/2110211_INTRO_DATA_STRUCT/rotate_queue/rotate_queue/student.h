#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "queue.h"

template <typename T>
void CP::queue<T>::rotate(int k) {
  // your code here
  if (mSize == 0) return;
  int n = mSize;
  k = ((k % n) + n) % n;
  if (k == 0) return;
  if (k < n - k){
    for(size_t i = 0; i < k; ++i){
      mData[(mFront+mSize)%mCap] = mData[mFront];
      mFront = (mFront+1)%mCap;
    }
  }
  else {
    for(size_t i = 0; i < n-k; ++i){
      mFront = (mFront-1+mCap)%mCap;
      mData[mFront] = mData[(mFront+mSize)%mCap];
    }
  }
}

#endif
