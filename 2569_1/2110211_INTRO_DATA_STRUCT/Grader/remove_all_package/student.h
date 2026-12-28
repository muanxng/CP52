#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
void CP::list<T>::remove_all(const T& value) {
  //write your code here
  node *p = mHeader->next;
  while(p != mHeader){
    node *next = p->next; 
    if(p->data == value){
      node *prev = p->prev;
      prev->next = next;
      next->prev = prev;
      mSize--;
      delete p;
    }
    p = next;
  }
}

#endif
