#ifndef __STACK_STUDENT_H__
#define __STACK_STUDENT_H__
#include "stack.h"
#include<bits/stdc++.h>

template <typename T>
void CP::stack<T>::mitosis(int a, int b){
    int added = b-a+1;
    if(mSize+added > mCap){
        expand(std::max(mSize+added,2*mCap));
    }
    std::vector<T> mutated;
    for(size_t i = a; i <= b; ++i){
        mutated.push_back(mData[mSize-1-i]);
    }
    for(size_t i = 0; i < a; ++i){
        mData[mSize-1+added-i] = mData[mSize-1-i];
    }
    for(size_t i = 0; i < added*2; i+=2){
        mData[mSize-1+added-a-i] = mutated[i/2];
        mData[mSize-1+added-a-i-1] = mutated[i/2];
    }
    mSize+=added;
}

#endif