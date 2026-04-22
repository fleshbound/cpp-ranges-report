#include <iostream>
#include <ranges>

int main() {
    auto filtered = std::views::istream<int>(std::cin) 
                  | std::views::filter([](int x) { return x > 0; });

    auto it1 = filtered.begin();
    auto it2 = filtered.begin();

    std::cout << "it1: " << *it1 << std::endl;
    std::cout << "it2: " << *it2 << std::endl;
}
