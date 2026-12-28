#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <vector>

template <typename T>
template <typename Comp>
T CP::queue<T>::min_element(std::vector<size_t> pos,Comp comp) const {
  //your code here
  std::vector<T> v;
  for(auto& i : pos){
    if(i < mSize){
      v.push_back(mData[(mFront + i) % mCap]);
    }
  }
  std::sort(v.begin(),v.end(),comp);
  //should return something
  return *v.begin();
}

#endif
