#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library here
#include "list.h"

template <typename T>
int CP::list<T>::data_iterator(CP::list<T>::iterator it) {
  // Write code here
  if(it == end()) return -1;
  node *n = mHeader->next;
  int count = 0;
  while(n!=it.ptr && n!=mHeader){
    count++;
    n = n->next;
  }
  if(n!= mHeader) return count;
  return -2;
}

#endif
