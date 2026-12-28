#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>

template <typename T>
typename CP::list<T>::iterator CP::list<T>::reverse(iterator a, iterator b) {
  //write your code here
  if(empty() || a == b) return a;
  iterator move = a;
  iterator i = a, j = b;
  i--;
  j--;
  while(move!=b){
    node* tmp = move.ptr->next;
    std::swap(move.ptr->next,move.ptr->prev);
    move = tmp;
  }
  i.ptr->next = j.ptr;
  j.ptr->prev = i.ptr;
  a.ptr->next = b.ptr;
  b.ptr->prev = a.ptr;

  return j;
}

#endif
