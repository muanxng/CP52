#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "unordered_map.h"

namespace CP {

template <typename KeyT,
          typename MappedT,
          typename HasherT,
          typename EqualT>
size_t CP::unordered_map<KeyT, MappedT, HasherT, EqualT>::next_cost(iterator it) {
    //Write code here
    if (it == end()) return 0;
    KeyT k = it->first;
    size_t idx = hash_to_bucket(k);
    ValueIterator v = find_in_bucket(mBuckets[idx],k);
    if(++v == mBuckets[idx].end()){
        size_t i = 1;
        while(idx+i != mBuckets.size() && mBuckets[idx+i].empty()){
            i++;
        }
        return 1 + i;
    }
    return 1;
    }
}

#endif


