#ifndef __STUDENT_H_
#define __STUDENT_H_


template <typename T>
T CP::queue<T>::operator[](int idx) {
  //write something here
  //
  // you need to return something
  if (idx < 0) idx+=mSize;
  return mData[(mFront+mCap+idx)%mCap];
}

#endif
