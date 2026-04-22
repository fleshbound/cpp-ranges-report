#include <iostream>
#include <ranges>
#include <algorithm>

struct NullTerm {
    bool operator==(auto c) const {
        return *c == '\0';
    }
};

int main() {
    const char *rawString = "Hello, world!";

    std::ranges::for_each(rawString, NullTerm{},
                          [](char c) { std::cout << ' ' << c;  });

    return 0;
}

