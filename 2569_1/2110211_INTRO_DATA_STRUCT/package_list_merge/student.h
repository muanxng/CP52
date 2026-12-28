#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <algorithm>

template <typename T>
void CP::list<T>::merge(CP::list<CP::list<T>> &ls) {
  //write your code here
  auto it = ls.begin();
  while(it!=ls.end()){
    CP::list<T>& l = *it;

    if(!l.empty()){

      mHeader->prev->next = l.mHeader->next;
      l.mHeader->next->prev = mHeader->prev;
      mHeader->prev = l.mHeader->prev;
      l.mHeader->prev->next = mHeader;

      mSize+=l.mSize;
      l.mHeader->next = l.mHeader;
      l.mHeader->prev = l.mHeader;
      l.mSize = 0;

    }
    it++;
  }
}

#endif
