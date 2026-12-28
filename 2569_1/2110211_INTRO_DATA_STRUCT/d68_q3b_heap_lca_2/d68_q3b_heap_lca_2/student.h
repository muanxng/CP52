#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library or write any helper funtion here
#include "priority_queue.h"

template <typename T,typename Comp >
size_t CP::priority_queue<T,Comp>::lca(size_t p, size_t q) {
  /*
        Secure the subtasks instead of chasing full marks.
        With best intentions, from dungeonowner :)
  */
  while(p!=q){
    if (p > q) p = (p-1)/2;
    else q = (q-1)/2;
  }
  mData[p] = mData[mSize-1];
  mSize--;
  if (p >= mSize) return p;
  size_t l = 2*p + 1, r = 2*p + 2, prev = (p-1)/2;
  if(p > 0 && mLess(mData[prev],mData[p]))fixUp(p);
  else if ((l < mSize && mLess(mData[p],mData[l])) || 
           (r < mSize && mLess(mData[p],mData[r]))) fixDown(p);
  return q;
}

#endif
