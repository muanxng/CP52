#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>

template <typename T>
void CP::vector<T>::swap(CP::vector<T> &other) {
  // your code here
  T *tmpData = mData;
  size_t tmpSize = mSize;
  size_t tmpCap = mCap;
  std::swap(mData,other.mData);
  std::swap(mSize,other.mSize);
  std::swap(mCap,other.mCap);
  std::swap(tmpData,other.mData);
  std::swap(tmpSize,other.mSize);
  std::swap(tmpCap,other.mCap);
}

#endif
