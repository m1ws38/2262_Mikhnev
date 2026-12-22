#include <iostream>
#include <vector>

int main() {
    std::vector<int> v1(100);

    //std::vector v2(100);

    std::vector<int> v3(100, 0);

    std::vector v4(100, 0);

    std::cout << v1.size() << " " << v1[0] << std::endl;
    std::cout << v3.size() << " " << v3[0] << std::endl;
    std::cout << v4.size() << " " << v4[0] << std::endl;

    return 0;
}