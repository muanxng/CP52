#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>

template <typename T>
void CP::list<T>::extract(const T& value,iterator a, iterator b,CP::list<T>& output) {
  //write your code here
  if(empty() || a == b) return;
  iterator move = a;
  while(move!=b){
    node *next = move.ptr->next;
    if (*move == value){
      node *prev = move.ptr->prev, *front = output.mHeader->next;

      move.ptr->next = front;
      move.ptr->prev = output.mHeader;
      front->prev = move.ptr;
      output.mHeader->next = move.ptr;
      prev->next = next;
      next->prev = prev;

      mSize--;
      output.mSize++;
    }
    move.ptr = next;
  }
  return;
}

#endif
