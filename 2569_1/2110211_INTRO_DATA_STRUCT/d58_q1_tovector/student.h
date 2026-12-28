#ifndef __STUDENT_H_
#define __STUDENT_H_


template <typename T>
std::vector<T> CP::queue<T>::to_vector(int k) const {
  std::vector<T> res;
  //write your code only here
  int size;
  if (k > mSize) size = mSize;
  else size = k; 
  for(int i = 0; i < size; ++i){
    res.push_back(mData[(mFront+i)%mCap]);
  }
  //
  return res;
}

template <typename T>
CP::queue<T>::queue(iterator from,iterator to) {
  //write your code only here
  size_t size = to - from;
  mCap = std::max((size_t)1,size);
  mData = new T[mCap]();
  mSize = size;
  mFront = 0;
  size_t i = 0;
  while(from!=to){
    mData[i] = *from;
    from++;
    i++;
  }
}

#endif
