#ifndef _STUDENT_H_
#define _STUDENT_H_

// you can also include anything else here
#include <algorithm>

std::vector<size_t> count_value(const std::map<long long,int> &data,const std::vector<std::pair<int,int>> &queries) {
  std::vector<size_t> r;
  //write your code here
  std::vector<int> val;
  for (auto [key,value] : data){
    val.push_back(value);
  }
  std::sort(val.begin(),val.end());

  for (auto x : queries){
    auto it1 = std::lower_bound(val.begin(),val.end(),x.first);
    auto it2 = std::upper_bound(val.begin(),val.end(),x.second);
    r.push_back(static_cast<size_t>(it2-it1));
  }

  return r;
}

#endif
