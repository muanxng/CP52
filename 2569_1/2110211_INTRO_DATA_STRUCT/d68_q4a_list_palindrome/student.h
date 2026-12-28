#ifndef __STUDENT_H__
#define __STUDENT_H__

#include "list.h"

template<typename T>
size_t CP::list<T>::longest_palindrome() {
  node *head = mHeader->next;
  node *tail = mHeader->prev;
  size_t size = 0;
  size_t count = 0;
  while(count < mSize/2){
    if (head->data == tail->data) size+=2;
    else size = 0;
    count++;
    head = head->next;
    tail = tail->prev;
  }
  if(mSize%2 == 1) return size+1;
  else{
    if(size == 0) return 1;
    else return size;
  }
}

#endif