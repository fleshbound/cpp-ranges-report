#include <iostream>
#include <ranges>
#include <vector>

void print(const std::vector<int> &vector) {
    for (const auto &x : vector) {
        std::cout << x << " ";
    }
    std::cout << std::endl;
}

int main() {
    std::vector<int> vec1, vec2, vec3;

    for (int i : std::views::iota(0, 10)) {
        vec1.push_back(i);
    }

    for (int i : std::views::iota(0) | std::views::take(10)) {
        vec2.push_back(i);
    }

    for (int i : std::views::iota(0) | std::views::take_while([](int y) { return y < 10; })) {
        vec3.push_back(i);
    }

    print(vec1);
    print(vec2);
    print(vec3);
}