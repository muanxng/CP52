#include <iostream>

#include "deque.h"
#include "mid_queue.h"
#include "student.h"

static const std::string LINE_BREAK = "-------------------------";

void test() {
  CP::mid_queue<int> que;
  while (true) {
    std::string c; std::cin >> c;
    
    //quit
    if (c == "q") break;
    //print size
    if (c == "si") {
      std::cout << que.size() << '\n';
    }
    //print front
    if (c == "fr") {
      std::cout << que.front() << '\n';
    }
    //push
    if (c == "pu") {
      int x; std::cin >> x;
      que.push(x);
    }
    //pop
    if (c == "po") que.pop();
    //print middle
    if (c == "md") {
      std::cout << que.middle() << '\n';
    }
    //push middle
    if (c == "pu_md") {
      int x; std::cin >> x;
      que.push_middle(x);
    }
    //pop middle
    if (c == "po_md") que.pop_middle();
  }
  
  que.print();
  std::cout << LINE_BREAK << '\n';
}

signed main() {
  int T; std::cin >> T;
  while (T--) {
    test();
  }
}