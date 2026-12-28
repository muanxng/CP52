#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <iostream>

template <typename T>
void CP::queue<T>::move_to_front(size_t pos) {
    //your code here
    if(pos > mSize) return;
    T n = mData[(mFront + pos) % mCap];
    for(size_t i = 0; i < pos; ++i){
        mData[(mFront + pos - i)%mCap] = mData[(mFront + pos - i - 1)%mCap];
    }
    mData[mFront] = n;
}

#endif
