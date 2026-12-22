#include <iostream>
#include <vector>
#include <string>

template <typename T>
class numerator {
private:
    int id;
    T value;

public:
    static int count;

    numerator(T x) : id(count++), value(x) {
    }

    numerator(const numerator &x)
        : id(count++), value(x.value) {
    }

    numerator& operator=(const numerator &x) {
        value = x.value;
        return *this;
    }

    int getid() const {
        return id;
    }

    const T& getval() const {
        return value;
    }
};

template <typename T>
int numerator<T>::count = 0;

int main() {
    numerator x = 10, y = 20;

    std::cout << "x " << x.getid() << " "
              << x.getval() << std::endl;

    std::cout << "y " << y.getid() << " "
              << y.getval() << std::endl;

    numerator a = 1.5, b = 2.5;

    std::cout << "a " << a.getid() << " "
              << a.getval() << std::endl;

    std::cout << "b " << b.getid() << " "
              << b.getval() << std::endl;

    numerator<std::string> s("hello");
    numerator<std::string> t("world");

    std::cout << "s " << s.getid() << " "
              << s.getval() << std::endl;

    std::cout << "t " << t.getid() << " "
              << t.getval() << std::endl;

    std::vector<numerator<int>> v = {5, 4, 3, 2, 1};

    return 0;
}