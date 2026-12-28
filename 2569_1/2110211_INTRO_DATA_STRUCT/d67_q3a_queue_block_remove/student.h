#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "queue.h"
template <typename T>
void CP::queue<T>::block_remove(size_t from, size_t to) {
    // Write your code here
    size_t size = to-from+1;
    if(mSize-1-to < from){
        for(size_t i = 0; i < mSize-1-to; ++i){
            mData[(mFront+from+i)%mCap] = mData[(mFront+from+i+size)%mCap];
        }
    }
    else{
        for(size_t i = 0; i < from; ++i){
            mData[(mFront+to-i)%mCap] = mData[(mFront+from-1-i)%mCap];
        }
        mFront = (mFront+size)%mCap;
    }
    mSize-=size;
    return;
}
#endif