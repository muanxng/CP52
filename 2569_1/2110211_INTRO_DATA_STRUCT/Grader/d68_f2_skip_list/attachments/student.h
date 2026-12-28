#ifndef __STUDENT_H__
#define __STUDENT_H__

#include "list.h"

template<typename T>
typename CP::list<T>::iterator CP::list<T>::insert(typename CP::list<T>::iterator it,const T& element) {
    // Your code here
    node *curr = it.ptr;
    node *prev = curr->get_prev();
    node *next = new node(element,prev,curr,(curr==mHeader || curr->get_next() == mHeader) ? nullptr : curr->get_next());
    if (prev != mHeader) prev->get_prev()->set_nextnext(next);
    prev->set_next(next);
    prev->set_nextnext(curr == mHeader ? nullptr : curr);
    curr->set_prev(next);
    mSize++;
    return iterator(next);
}

template<typename T>
T CP::list<T>::at(size_t k) {
    // Ensure k is in range
    if (k >= mSize) throw std::out_of_range("index of out range");
    // Your code here
    node* n = begin().ptr;
    for(size_t i = 0; i < k/2; ++i){
        n = n->get_nextnext();
    }
    if(k%2 == 1) n = n->get_next();
    return n->data;
}

template<typename T>
typename CP::list<T>::iterator CP::list<T>::erase(typename CP::list<T>::iterator it) {
    // Your code here
    node* curr = it.ptr;
    node* prev = curr->get_prev();
    node* next = curr->get_next();
    if(prev != mHeader) prev->get_prev()->set_nextnext(next == mHeader ? nullptr : next);
    next->set_prev(prev);
    prev->set_nextnext(curr->get_nextnext());
    prev->set_next(next);
    delete curr;
    mSize--;
    return iterator(next);
}

#endif