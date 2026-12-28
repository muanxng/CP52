#ifndef __STUDENT_H_
#define __STUDENT_H_

#include<bits/stdc++.h>
template <typename T,typename Comp >
bool CP::priority_queue<T,Comp>::operator==(const CP::priority_queue<T,Comp> &other) const {

  //write your code here
  if(mSize!=other.mSize) return false;
  std::vector<T> a(mData,mData+mSize);
  std::vector<T> b(other.mData,other.mData+mSize);
  std::sort(a.begin(),a.end(),mLess);
  std::sort(b.begin(),b.end(),other.mLess);
  for(size_t i = 0; i < mSize; ++i){
    if(a[i]!=b[i]) return false;
  }
  return true; // you can change this line
}

#endif
