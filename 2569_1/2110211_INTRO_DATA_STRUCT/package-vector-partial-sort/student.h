#ifndef __STUDENT_H_
#define __STUDENT_H_

//can include anything
#include<bits/stdc++.h>

template <typename T>
template <typename CompareT>
void CP::vector<T>::partial_sort(std::vector<iterator> &pos,CompareT  comp) {
  // Write code here
  // you can compare two data A and B of type T by calling comp(A,B)
  // which return true when A is less than B
  std::vector<T> v;
  std::vector<int> idx;
  for (auto &x : pos){
    v.push_back(*x);
    idx.push_back(x-mData);
  }
  sort(v.begin(),v.end(),comp);
  sort(idx.begin(),idx.end());
  for (int i = 0; i < v.size(); ++i){
    mData[idx[i]] = v[i];
  }
}

#endif
