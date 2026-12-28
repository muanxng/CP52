#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <iostream>


template <typename T>
void CP::queue<T>::move_to_back(size_t pos) {
  //write your code here
  if(empty()) return;
  T n = mData[(mFront + pos) % mCap];
  for(size_t i = 0; i < mSize-pos-1; ++i){
    mData[(mFront + pos+i)%mCap] = mData[(mFront + pos+i+1)%mCap];
  }
  mSize--;
  push(n);
}

#endif
