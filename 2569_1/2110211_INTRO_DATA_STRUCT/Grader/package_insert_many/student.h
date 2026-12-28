#ifndef __STUDENT_H_
#define __STUDENT_H_

#include<bits/stdc++.h>

template <typename T>
void CP::vector<T>::insert_many(CP::vector<std::pair<int,T>> data) {
  //write your code here
  sort(data.begin(),data.end());
  std::vector<int> index(mSize+1,0);
  for(auto& [f,s] : data){
    index[f]=1;
  }
  ensureCapacity(mSize+data.size());
  size_t j = data.size();
  for(size_t i = mSize; i > 0; --i){
    if(index[i]==1)j--;
    mData[i-1+j]=mData[i-1];
  }
  for(size_t i = 0; i < data.size(); ++i){
    mData[data[i].first+i] = data[i].second;
  }
  mSize+=data.size();
}

#endif
