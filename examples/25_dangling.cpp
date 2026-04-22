#include <iostream>
#include <vector>
#include <algorithm>
#include <typeinfo>

auto get_vector() {
    return std::vector<int>{1, 2, 3, 4, 5};
}

int main() {
    #if __cplusplus < 202002L

    // before C++20
    auto it = std::max_element(get_vector().begin(), get_vector().end());
    std::cout << *it;

    #else

    // C++20
    auto it = std::ranges::max_element(get_vector());
    static_assert(std::same_as<decltype(it), std::ranges::dangling>);
    std::cout << *it;

    #endif
}













// auto it = std::ranges::max_element("get_vector()");
// std::cout << typeid(it).name() << std::endl;
// std::cout << *it;



// const auto &vector = get_vector();
// auto it = std::ranges::min_element(vector);
// std::cout << *it;