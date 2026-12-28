#ifndef __STUDENT_H__
#define __STUDENT_H__

#include "list.h"

template<typename T>
size_t CP::list<T>::fix_wrong() {
  size_t count = 0;
  node* curr = mHeader;
  node* next = mHeader->next;
  while(next != mHeader){
    if (next->prev != curr){
      count++;
      next->prev = curr;
    }
    next = next->next;
    curr = curr->next;
  }
  return count;
}

#endif