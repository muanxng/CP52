#ifndef __STUDENT_H_
#define __STUDENT_H_


template <typename T>
void CP::vector<T>::insert(iterator position,iterator first,iterator last) {
  //write your code here
  size_t size = last-first;
  size_t pos = position-begin();
  ensureCapacity(mSize+size);
  for(size_t i = 0; i < mSize-pos; ++i){
    mData[mSize-i-1+size]=mData[mSize-i-1];
  }
  while(first!=last){
    mData[pos]=*first;
    first++;
    pos++;
  }
  mSize+=size;
}

#endif
