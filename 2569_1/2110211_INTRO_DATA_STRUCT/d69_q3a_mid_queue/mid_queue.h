#ifndef _CP_MID_QUEUE_INCLUDED_
#define _CP_MID_QUEUE_INCLUDED_

#include <iostream>
#include <stdexcept>
#include "deque.h"

namespace CP { 

template <typename T>
class mid_queue
{
  protected:
    // Addition stack
    CP::deque<T> deque_a, deque_b;
  
  public:
    //-------------- constructor ----------

    // copy constructor
    mid_queue(const mid_queue<T>& a) {
      this->deque_a = a.deque_a;
      this->deque_b = a.deque_b;
    }

    // default constructor
    mid_queue() {
    }

    // copy assignment operator
    mid_queue<T>& operator=(mid_queue<T> other) {
      using std::swap;
      swap(deque_a,other.deque_a);
      swap(deque_b,other.deque_b);
      return *this;
    }

    ~mid_queue() {
    }

    //------------- capacity function -------------------
    bool empty() const {
      return size() == 0;
    }

    size_t size() const {
      return deque_a.size() + deque_b.size();
    }

    //----------------- modifier -------------
    const T& front();
    void push(const T& element);
    void pop();
    const T& middle();
    void push_middle(const T& element);
    void pop_middle();

    //-------------- FOR QUIZ ----------
    void print() {
      std::cout << "Mid Queue Size: " << size() << '\n';
      std::cout << "Data: ";
      while (size()) { std::cout << front() << " "; pop(); }
      std::cout << '\n';
    }
};


}

#endif