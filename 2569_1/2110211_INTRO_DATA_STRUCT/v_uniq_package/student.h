#ifndef __STUDENT_H_
#define __STUDENT_H_

//you can include any other file here
//you are allow to use any data structure
#include<set>

template <typename T>
void CP::vector<T>::uniq() {
  //do someting here
  std::set<T> s;
  T *arr = new T[mCap];
  int count = 0;
  for (size_t i = 0; i < mSize; ++i){
    T n = mData[i];
    if (s.find(n)==s.end()){
      s.insert(n);
      arr[count]=n;
      count++;
    }
  } 
  delete [] mData;
  mData = arr;
  mSize = count;
}

#endif
