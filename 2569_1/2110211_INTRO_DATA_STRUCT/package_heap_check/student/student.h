#ifndef __STUDENT_H
#define __STUDENT_H

#include "priority_queue.h"
#include <bits/stdc++.h>

template <typename T, typename Comp>
bool CP::priority_queue<T, Comp>::check() {
  // Your code here
  // Return something
  if(mSize==0) return false;
  std::queue<size_t> q;
  q.push(0);
  while(!q.empty()){
    int a = q.front();
    q.pop();
    int left = a*2+1;
    int right = a*2+2;
    if(left < mSize && mLess(mData[a],mData[left])) return false;
    if(right < mSize && mLess(mData[a],mData[right])) return false;
    if(left < mSize) q.push(left);
    if(right < mSize) q.push(right);
  }
  return true;
}

#endif