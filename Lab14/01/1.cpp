#include <iostream>
#include <string>
#include <complex>

template <typename T>
T _abs(const T x) {
    if (x < T()) {
        return -x;
    } else {
        return x;
    }
}

template <typename T>
T _min(const T a, const T b) {
    if (b < a) {
        return b;
    } else {
        return a;
    }
}

template <typename T>
int _sign(const T x) {
    if (x < T()) {
        return -1;
    } else if (T() < x) {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    int x = 3;
    double y = -2.8;
    std::complex z = {-3.0, 0.5};
    std::string s = "hello world";

    std::cout << _abs(x) << std::endl;
    std::cout << _abs(y) << std::endl;

    //std::cout << _abs(z) << std::endl;
    //std::cout << _abs(s) << std::endl;

    std::cout << _min(x, 5) << std::endl;
    std::cout << _min(y, 2.0) << std::endl;
    std::cout << _min(s, std::string("hello")) << std::endl;

    std::cout << _sign(x) << std::endl;
    std::cout << _sign(y) << std::endl;
    std::cout << _sign(0) << std::endl;
    std::cout << _sign(s) << std::endl;

    return 0;
}