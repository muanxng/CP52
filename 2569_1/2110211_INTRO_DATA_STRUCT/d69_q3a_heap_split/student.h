#include "priority_queue.h"

template <typename T,typename Comp>
void CP::priority_queue<T, Comp>::split(const T& value, CP::priority_queue<T, Comp> &other) {
  int i = 0;
  while(i < mSize){
    if(mLess(mData[i],value)){
      other.push(mData[i]);
      mData[i] = mData[mSize-1];
      mSize--;
      fixUp(i);
      fixDown(i);
    }
    else i++;
  }
  return ;
}