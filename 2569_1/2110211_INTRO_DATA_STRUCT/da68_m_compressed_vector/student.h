#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "compressed_vector.h"
#include <cstdlib>

template <typename T> void CP::CompressedVector<T>::expand(size_t capacity) {
  // write your code here
  T *arrV = new T[capacity]();
  size_t *arrT = new size_t[capacity]();
  for (size_t i = 0; i < mSize; ++i){
    arrV[i] = mDataV[i];
    arrT[i] = mDataL[i];
  }
  delete [] mDataV;
  delete [] mDataL;
  mDataV = arrV;
  mDataL = arrT;
  mCap = capacity;
}

template <typename T>
void CP::CompressedVector<T>::insert(int index, const T &element) {
  // write your code here
  if (mSize == 0) {                      // empty: make first run
    ensureCapacity(1);
    mDataV[0] = element;
    mDataL[0] = 1;
    mSize++;
    return;
  }

  size_t pos;
  bool found = false;
  int count = 0;
  for (int i = 0; i < mSize; ++i){
    if(index < count+mDataL[i]){
      pos = i;
      found = true;
      break;
    }
    count+=mDataL[i];
  }

  if (!found){
    if (mDataV[mSize-1] == element) {
      mDataL[mSize-1]++;
      return;
    }
    else{
      ensureCapacity(mSize+1);
      mDataV[mSize] = element;
      mDataL[mSize] = 1;
      mSize++;
      return;
    }
  }

  if (pos > 0 && mDataV[pos-1] == element){
    mDataL[pos-1]++;
    return;
  }
  if (mDataV[pos] == element){
    mDataL[pos]++;
    return;
  }

  ensureCapacity(mSize+1);
  for (size_t i = mSize; i >= pos+1; --i){
    mDataV[i] = mDataV[i-1];
    mDataL[i] = mDataL[i-1];
  }
  mDataV[pos] = element;
  mDataL[pos] = 1;
  mSize++;
  return;
}

template <typename T> T &CP::CompressedVector<T>::operator[](int index) const {
  // write your code here
  int count = 0;
  for (int i = 0; i < mSize; ++i){
    if(index < count+mDataL[i]) return mDataV[i];
    count+=mDataL[i];
  }
  return mDataV[mSize-1];
}

#endif
