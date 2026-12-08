#include <iostream>
#include "box.hpp"

void show(box* x, box* y) {
    std::cout << "x: " << x << ", volume = " << x->volume() << '\n';
    std::cout << "y: " << y << ", volume = " << y->volume() << "\n\n";
}

int main() {
    box a(10, 8, 5);
    box b(3, 4, 5);
    box* x = &a;
    box* y = &b;

    std::cout << "Before assignment\n";
    show(x, y);

    *x = *y;
    std::cout << "After *x = *y\n";
    show(x, y);

    x = y;
    std::cout << "After x = y\n";
    show(x, y);
}