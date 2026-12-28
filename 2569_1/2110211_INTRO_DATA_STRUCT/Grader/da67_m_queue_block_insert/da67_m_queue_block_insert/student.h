#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "queue.h"

template <typename T>
void CP::queue<T>::block_insert(size_t p, size_t m, const T &element)
{
	// write your code here
	ensureCapacity(mSize+m);
	if(p > mSize-p){
		for(size_t i = 0; i < mSize-p; ++i){
			mData[(mFront+mSize-1-i+m)%mCap] = mData[(mFront+mSize-1-i)%mCap];
		}
	}
	else{
		for(size_t i = 0; i < p; ++i){
			mData[(mFront+mCap+i-m)%mCap] = mData[(mFront+mCap+i)%mCap];
		}
		mFront = (mFront-m+mCap)%mCap;
	}
	for(size_t i = 0; i < m; ++i){
		mData[(mFront+p+i)%mCap] = element;
	}
	mSize+=m;
}

#endif
