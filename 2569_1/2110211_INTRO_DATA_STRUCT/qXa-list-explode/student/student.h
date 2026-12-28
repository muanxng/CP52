
#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library here
#include "list.h"
#include "vector.h"

template <typename T>
CP::vector<CP::list<T>> CP::list<T>::explode(){
    /*

        “Great results, can be achieved with small forces.”
        ― Sun Tzu, The Art of War 

    */
    CP::vector<CP::list<T>> v(mSize);
    node* n = mHeader->next;
    size_t i = 0;
    while (n != mHeader){
        node* next = n->next;
        v[i].mHeader->next = n;
        v[i].mHeader->prev = n;
        n->next = v[i].mHeader;
        n->prev = v[i].mHeader;
        v[i].mSize++;
        n = next;
        i++;
    }
    mHeader->next = mHeader;
    mHeader->prev = mHeader;
    mSize = 0;
    return v;
}

#endif
