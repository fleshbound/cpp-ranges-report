#include <iostream>
#include <ranges>
#include <vector>
#include <algorithm>

struct NegativeNumber {
    bool operator==(auto n) const {
        return *n < 0;
    }
};

int main() {
    std::vector<int> numbers{1, 2, 3, -4, 5, 6};

    // transform( I first1, S last1, O result, F op, Proj proj = {} );
    std::ranges::transform(std::begin(numbers), NegativeNumber{},
                           std::begin(numbers), [](auto n) { return n * n; });

    // for_each( I first, S last, Fun f, Proj proj = {} );
    std::ranges::for_each(std::begin(numbers), NegativeNumber{},
                          [](int n) { std::cout << n << " "; });
    
    for (auto n: std::ranges::subrange{std::begin(numbers), NegativeNumber{}}) {
        std::cout << n << " ";
    }

    return 0;
}
