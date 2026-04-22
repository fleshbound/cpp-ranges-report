#include <iostream>
#include <map>
#include <ranges>

void print(const std::ranges::range auto &r) {
    for (const auto &x : r) {
        std::cout << x << " ";
    }
    std::cout << std::endl;
}

int main() {
    std::map<std::string, int> numberMap{{"one", 1}, 
                                         {"two", 2}, 
                                         {"three", 3}, 
                                         {"four", 4}, 
                                         {"five", 5}};

    auto strings = std::views::keys(numberMap);
    print(strings);
    print(std::views::keys(numberMap));
    print(numberMap | std::views::keys);
    
    auto numbers = std::views::values(numberMap);
    print(numbers);
    print(std::views::values(numberMap));
    print(numberMap | std::views::values);
}
