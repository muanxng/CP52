#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
bool CP::vector<T>::operator<(const CP::vector<T> &other) const {
  //write your code here
  // if you use std::vector, your score will be half (grader will report score BEFORE halving)
  if (mSize==0 && other.size()>0) return true;
  size_t length;
  if (mSize<other.size()) length = mSize;
  else length = other.size();
  for (size_t i = 0; i < length; ++i){
    if (mData[i]>other[i]) return false;
    if (mData[i]<other[i]) return true;
  }
  return (mSize<other.size());
}

#endif