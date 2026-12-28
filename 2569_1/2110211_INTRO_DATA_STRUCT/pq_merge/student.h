#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "priority_queue.h"

template <typename T, typename Comp>
void CP::priority_queue<T, Comp>::merge(priority_queue<T, Comp>& other) {
    // Write your code here
    if(&other == this) return;
    if(mSize + other.size() > mCap){
        size_t k = mCap;
        while(k < mSize+other.size()){
            k*=2;
        }
        expand(k);
    }
    for(size_t i = 0; i < other.size(); ++i){
        mData[mSize+i] = other.mData[i];
    }
    mSize+=other.size();
    for(size_t i = mSize/2; i > 0; --i){
        fixDown(i-1);
    }
    other.mSize=0;
}
#endif