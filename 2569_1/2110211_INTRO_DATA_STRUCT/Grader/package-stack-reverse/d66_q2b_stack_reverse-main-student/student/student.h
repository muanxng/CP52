#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "stack.h"

template <typename T>
void CP::stack<T>::reverse(size_t first, size_t last){
	// write your code here
	if (first >= last) return;
	if (first < 0) first = 0;
	if (last >= mSize) last = mSize-1;
	while (first < last){
		T temp = mData[mSize-first-1];
		mData[mSize-first-1] = mData[mSize-last-1];
		mData[mSize-last-1] = temp;
		first++;
		last--;
	}
	return;
}

#endif
