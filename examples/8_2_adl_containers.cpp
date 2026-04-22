#include <iostream>
#include <vector>

namespace my {
    struct MyVector {};

    MyVector &begin(MyVector &v) {
        std::cout << "my::begin\n";
        return v;
    }
}

int main() {
    my::MyVector v;
    std::vector<int> w;
   
    auto it1 = begin(v);
    auto it2 = begin(w);
    auto it3 = begin({1, 2, 3});
    auto it4 = std::begin({1, 2, 3});

    return 0;
}

