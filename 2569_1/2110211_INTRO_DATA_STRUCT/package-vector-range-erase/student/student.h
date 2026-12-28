#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library here
#include "vector.h"
#include<bits/stdc++.h>

template <typename T>
void CP::vector<T>::range_erase(std::vector<std::pair<iterator, iterator>> &ranges) {
  // Write code here
  std::vector<int> marked(mSize + 1, 0);
  for(auto x : ranges){
    size_t l = x.first-begin();
    size_t r = x.second-begin();
    marked[l]++;
    marked[r]--;
  }
  size_t count = 0;
  size_t curr = 0;
  for(size_t i = 0; i < mSize; ++i){
    curr+=marked[i];
    if(curr==0) {
      mData[count++]=mData[i];
    }
  }
  resize(count);
}

#endif
