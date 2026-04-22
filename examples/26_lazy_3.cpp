#include <iostream>
#include <ranges>
#include <vector>

int main() {
    std::vector<int> v = {1, 2, 3, 4};
    int counter = 0;

    auto view = v | std::views::filter([&counter](int x) {
        counter++;
        return x % 2 == 0;
            });

    auto it = view.begin();
    std::cout << counter << std::endl;

    ++it;
    std::cout << counter << std::endl;

    return 0;
}

