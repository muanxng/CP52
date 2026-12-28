#include <iostream>
#include <functional>
#include "priority_queue.h"

template <typename Comp>
void run() {
    size_t n, m;
    CP::priority_queue<int, Comp> a, b;
    std::cin >> n;
    for (size_t i = 0; i < n; i++) { int x; std::cin >> x; a.push(x); }
    std::cin >> m;
    for (size_t i = 0; i < m; i++) { int x; std::cin >> x; b.push(x); }

    a.merge(b);

    CP::priority_queue<int, Comp> c = a;    // print in pop order via a copy
    while (!c.empty()) { std::cout << c.top() << ' '; c.pop(); }
    std::cout << '\n';
    std::cout << "this size = " << a.size() << ", other size = " << b.size() << '\n';

    b.push(123);                            // other must still be usable
    std::cout << "other top after push = " << b.top() << '\n';
}

// input: mode (0 = max-heap, 1 = min-heap), n, n values, m, m values
int main() {
    int mode;
    std::cin >> mode;
    if (mode == 0) run<std::less<int> >();
    else run<std::greater<int> >();
}