#include <iostream>
#include <ranges>
#include <vector>

template <std::ranges::range R>
void print(R &&r)
{
    for (const auto &x : r) {
        std::cout << x << std::endl;
    }
}

int main() {
    std::vector<int> v = {1, 2, 3};
    
    auto view = v | std::views::transform([](int x) {
        std::cout << "transform " << x << std::endl;
        return x * 2;
    });

    print(view);
    print(v);

    return 0;
}
