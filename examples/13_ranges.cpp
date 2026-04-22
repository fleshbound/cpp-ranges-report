#include <numeric>
#include <ranges>
#include <vector>

int main() {
    std::vector<int> source(1'000'000);
    std::iota(source.begin(), source.end(), 1);

    auto view = source
    | std::views::filter([](int x) { return x > 0; })
    | std::views::filter([](int x) { return x % 2 == 0; })
    | std::views::filter([](int x) { return x % 4 == 0; })
    | std::views::take(100);

    std::vector<int> result = std::ranges::to<std::vector>(view);
}
