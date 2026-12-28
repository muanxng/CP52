#include <iostream>
#include "queue.h"

// input: n, then n values, then from to k
int main() {
    size_t n, from, to, k;
    std::cin >> n;
    CP::queue<int> q;
    for (size_t i = 0; i < n; i++) {
        int x; std::cin >> x;
        q.push(x);
    }
    std::cin >> from >> to >> k;
    q.rotate_block(from, to, k);

    CP::queue<int> c = q;           // print via a copy
    while (!c.empty()) {
        std::cout << c.front() << ' ';
        c.pop();
    }
    std::cout << '\n';
    std::cout << "size = " << q.size() << '\n';
}