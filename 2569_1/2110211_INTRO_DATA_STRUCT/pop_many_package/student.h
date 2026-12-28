#ifndef __STUDENT_H_
#define __STUDENT_H_


template <typename T>
void CP::stack<T>::multi_pop(size_t K) {
  //write your code here
  while (K!=0 && mSize!=0){
    pop();
    K--;
  }
}

template <typename T>
std::stack<T> CP::stack<T>::remove_top(size_t K) {
  //write your code here
  //
  //don't forget to return an std::stack
  std::stack<T> temp;
  while (K!=0 && mSize!=0){
    temp.push(top());
    pop();
    K--;
  }
  std::stack<int> answer;
  size_t tSize = temp.size();
  for (size_t i = 0; i < tSize; ++i){
    answer.push(temp.top());
    temp.pop();
  }
  return answer;
}

#endif
