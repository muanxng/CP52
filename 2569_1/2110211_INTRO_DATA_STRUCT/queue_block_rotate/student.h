#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "queue.h"
#include<bits/stdc++.h>

template <typename T>
void CP::queue<T>::rotate_block(size_t from, size_t to, size_t k) {
    // Write your code here
    if (k==0) return;
    size_t len = to-from+1;
    k = k % len;
    size_t l = from;
    size_t r = from+k-1; 
    while(l < r){
        std::swap(mData[(mFront+l)%mCap],mData[(mFront+r)%mCap]);
        l++;
        r--;
    }
    l = from+k;
    r = to;
    while(l < r){
        std::swap(mData[(mFront+l)%mCap],mData[(mFront+r)%mCap]);
        l++;
        r--;
    }
    l = from;
    r = to;
    while(l < r){
        std::swap(mData[(mFront+l)%mCap],mData[(mFront+r)%mCap]);
        l++;
        r--;
    }
}
#endif