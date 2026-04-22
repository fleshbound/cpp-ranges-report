#include <iostream>
#include <ranges>
#include <vector>

void printElements(std::ranges::input_range auto &&rang) {
    for (int i: rang) {
        std::cout << i << " ";  
    }
    std::cout << '\n';
}

void constPrintElements(const std::ranges::input_range auto &rang) {
    for (int i: rang) {
        std::cout << i << " ";  
    }
    std::cout << '\n';
}

int main() {
    std::vector<int> v = {1, 2, 3, 4};

    auto filtered = v | std::ranges::views::filter([](int x) { return x > 0; });

    printElements(filtered);
    constPrintElements(filtered);
}
