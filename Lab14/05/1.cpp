#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <tuple>
#include <algorithm>

int main() {
    std::ifstream in("input.txt");
    std::ofstream out("output.txt");

    if (!in || !out) {
        return 1;
    }

    int n;

    if (!(in >> n) || n < 0) {
        return 1;
    }

    std::vector<std::tuple<std::string, int, int, int>> cars;

    for (int i = 0; i < n; i++) {
        std::string name;
        int year, mileage, price;

        if (!std::getline(in >> std::ws, name)) {
            return 1;
        }

        if (!(in >> year >> mileage >> price)) {
            return 1;
        }

        cars.push_back(std::make_tuple(name, year, mileage, price));
    }

    std::sort(cars.begin(), cars.end(),
        [](const auto &a, const auto &b) {
            return std::get<3>(a) < std::get<3>(b);
        }
    );

    out << n << std::endl;

    for (const auto &x : cars) {
        out << std::get<0>(x) << std::endl;

        out << std::get<1>(x) << " "
            << std::get<2>(x) << " "
            << std::get<3>(x) << std::endl;
    }

    return 0;
}