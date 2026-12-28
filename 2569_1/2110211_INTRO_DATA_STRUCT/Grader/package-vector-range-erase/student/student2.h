#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library here
#include "vector.h"
#include<bits/stdc++.h>

template <typename T>
void CP::vector<T>::range_erase(std::vector<std::pair<iterator, iterator>> &ranges) {
  // Write code here
  std::vector<int> merged(mSize,0);
  for(auto& x : ranges){
    auto l = x.first-begin();
    auto r = x.second-begin();
    merged[l]++;
    merged[r]--;
  }
  int count = 0;
  int curr = 0;
  for(int i = 0; i < mSize; ++i){
    curr+=merged[i];
    if(!curr){
        mData[count++]=mData[i];
    }
  }
  resize(count);
}

#endif
