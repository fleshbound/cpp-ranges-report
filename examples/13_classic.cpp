#include <numeric>
#include <ranges>
#include <vector>

int main() {
    std::vector<int> source(1'000'000);
    std::iota(source.begin(), source.end(), 1);
    std::vector<int> result;
    for (int x : source) {
        if (x > 0 && x % 2 == 0 && x % 4 == 0) {
            result.push_back(x);
            if (result.size() == 100) break;
        }
    }
}
