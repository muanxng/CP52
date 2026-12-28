#include <iostream>
#include "priority_queue.h"
#include "student.h"
#include <algorithm>

const std::string LINE_BREAK = "----------------";

void test() {
  int n; std::cin >> n;
  CP::priority_queue<int, std::less<int>> pq, other;
  for (int i = 1; i <= n; ++i) {
    int x; std::cin >> x;
    pq.push(x);
  }
  int k; std::cin >> k;
  std::cout << "Before Split:" << '\n';
  pq.print();
  pq.split(k, other);
  std::cout << "After Swap:" << std::endl;
  std::cout << "Original pq:" << '\n';
  pq.print();
  std::cout << "Other pq:" << '\n';
  other.print();
  std::cout << LINE_BREAK << '\n';
}

signed main() {
  int T; std::cin >> T;
  while (T--) {
    test();
  }
}