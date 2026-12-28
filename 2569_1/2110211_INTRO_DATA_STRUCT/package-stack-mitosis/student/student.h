#ifndef __STACK_STUDENT_H__
#define __STACK_STUDENT_H__
#include "stack.h"
#include<bits/stdc++.h>

template <typename T>
void CP::stack<T>::mitosis(int a, int b){
    size_t size = b-a+1;
    if(mSize + size > mCap){
        expand(std::max(mSize+size, 2 * mCap));
    }   
    for(size_t i = 0; i < a; ++i){
        mData[mSize-1+size-i] = mData[mSize-1-i];
    }
    for(size_t i = 0; i < 2*size; i+=2){
        T v = mData[mSize-1-a-i/2];
        mData[mSize-a+size-1-i] = v;
        mData[mSize-a+size-2-i] = v;
    }
    mSize+=size;
}

#endif