#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "priority_queue.h"
#include <bits/stdc++.h>


template <typename T,typename Comp >
void CP::priority_queue<T,Comp>::fixUp(size_t idx) {
    T a = mData[idx];
    size_t next;
    while(idx > 0){
        next = (idx-1)/4;
        if(mLess(a,mData[next])) break;
        mData[idx] = mData[next];
        idx = next;
    }
    mData[idx] = a; 
}

template <typename T,typename Comp >
void CP::priority_queue<T,Comp>::fixDown(size_t idx) {
    T a = mData[idx];
    size_t next;
    while ((next = 4 * idx + 1) < mSize) {
        size_t count = 0;
        T tmp = mData[next];
        for(size_t i = 1; i < std::min((size_t)4,mSize-next); ++i){
            if(mLess(tmp,mData[next+i])) {
                count = i;
                tmp = mData[next+i];
            }
        }
        next+=count;
        if ( mLess(mData[next],a) ) break;
        mData[idx] = mData[next];
        idx = next;
    }
    mData[idx] = a;
}

#endif

