#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <bits/stdc++.h>

template <typename T>
std::vector<std::pair<T,size_t>> CP::queue<T>::count_multi(std::vector<T> &k) const {
    //write your code here
    std::map<T,size_t> m;
    std::vector<std::pair<T,size_t>> v;
    for(size_t i = 0; i < mSize; ++i){
        m[mData[(mFront+i)%mCap]]++;
    }
    for(auto& x : k){
        v.push_back({x,m[x]});
    }
    return v;
}

#endif
