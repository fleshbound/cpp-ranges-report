#include <iostream>
#include <ranges>
#include <vector>
#include <algorithm>

struct enumerate_fn {
    template<std::ranges::viewable_range R>
    auto operator()(R&& r) const {
        return std::views::zip(std::views::iota(0), std::views::all(r));
    }
};

inline constexpr enumerate_fn enumerate{};

int main() {
    std::vector<std::string> words = {"hello", "world", "c++"};
    for (auto [index, word] : words | enumerate) {
        std::cout << index << ": " << word << '\n';
    }
}
