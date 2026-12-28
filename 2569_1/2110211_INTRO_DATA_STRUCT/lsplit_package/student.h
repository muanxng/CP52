#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
CP::list<T> CP::list<T>::split(iterator it,size_t pos) {
  //write your code here
  CP::list<T> result;
  if(it==end()) return result;
  node *prev = it.ptr->prev, *end = mHeader->prev;
  mHeader->prev = prev;
  prev->next = mHeader;
  result.mHeader->next = it.ptr;
  result.mHeader->prev = end;
  end->next = result.mHeader;
  it.ptr->prev = result.mHeader;
  result.mSize=mSize-pos;
  mSize=pos;
  return result;
}

#endif
