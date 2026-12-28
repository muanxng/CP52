#ifndef __STUDENT_H__
#define __STUDENT_H__


template <typename T>
bool CP::list<T>::check() {
  //your code here
  node *curr = mHeader, *prev = mHeader;
  size_t count = 0;
  while(count!=mSize){
    count++;
    curr = curr->next;
    if(curr==NULL) return false;
    if(curr==mHeader) return false;
    if(curr->prev!=prev) return false;
    prev = curr;
  }
  if(curr->next!=mHeader || mHeader->prev!=curr) return false;
  return true;
}


#endif
