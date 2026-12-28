#include "sparse_vector.h"

template<typename T>
void CP::sparse_vector<T>::range_reserve(int left, int right) {
    std::map<int,T> temp;
    auto pos = mData.lower_bound(left);
    while (pos!=mData.end() && pos->first<=right){
        temp[left+right-pos->first] = pos->second;
        pos = mData.erase(pos);
    }
    for (auto [pos,val] : temp){
        mData[pos]=val;
    }
}