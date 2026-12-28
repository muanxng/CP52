#ifndef __STUDENT_H_
#define __STUDENT_H_

#include<bits/stdc++.h>

template <typename T>
void CP::vector<T>::rotate(iterator first, iterator last, size_t k) {
  //write your code here
  size_t left = first-begin();
  size_t right = last-begin();
  vector<T> v;
  size_t count = k;
  if(left==right) return;
  while(count--){
    v.push_back(mData[left+k-count-1]);
  }
  while(left!=right-k){
    mData[left] = mData[left+k];
    left++;
  }
  for(size_t i = k; i > 0; --i){
    mData[right-i] = v[k-i];
  }
}

#endif
