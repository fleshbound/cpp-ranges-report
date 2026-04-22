#include <iostream>
#include <string>

namespace my {
    struct MyType {
        int id;
    };

    void swap(MyType &a, MyType &b) 
    {
        std::cout << "my::swap\n";
        std::swap(a.id, b.id);
    }
}

template<typename T>
void algorithm(T &a, T &b)
{
    using std::swap;
    swap(a, b);
}

int main()
{
    my::MyType x{5}, y{10};
    algorithm(x, y);
    std::cout << "x.id=" << x.id << ", y.id=" << y.id << std::endl;

    int u = 5, v = 10;
    algorithm(u, v);
    std::cout << "\nu=" << u << ", v=" << v << std::endl;

    return 0;
}

