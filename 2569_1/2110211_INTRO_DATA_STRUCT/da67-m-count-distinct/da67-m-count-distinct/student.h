#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "vector.h"
#include <bits/stdc++.h>

template <typename T>
size_t CP::vector<T>::count_distinct(CP::vector<T>::iterator a, CP::vector<T>::iterator b)
{
    // Write your code here
    size_t x = a-begin();
    size_t y = b-begin();
    size_t count = 0;
    std::map<T,size_t> m;
    for(size_t i = x; i < y;++i){
        if (m.count(mData[i]) != 1){
            m[mData[i]] = 1;
            count++;
        }
    }
    return count;
}

#endif