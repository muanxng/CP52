#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library here
#include "vector.h"
#include <bits/stdc++.h>

template <typename T>
void CP::vector<T>::uniq(std::vector<CP::vector<T>::iterator> itrs) {
  // Write code here
  std::set<T> s;
  std::vector<size_t> del;
  sort(itrs.begin(),itrs.end());
  for(auto& it : itrs){
    T n = *it;
    size_t pos = it-mData;
    if (s.find(n)==s.end()){
      s.insert(n);
    }
    else del.push_back(pos);
  }
  sort(del.begin(),del.end());
  for (size_t i = del.size(); i > 0; --i){
    erase(mData+del[i-1]);
  }
}

#endif
