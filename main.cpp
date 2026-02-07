#include <iostream>
#include "Range.h"

int main() {
    Range<int> r(2, 12, 2);
    std::cout << r << std::endl;

    std::cout << "length: " << r.length() << std::endl;
    std::cout << "sum: " << r.sum() << std::endl;
    std::cout << "min: " << r.min() << std::endl;
    std::cout << "max: " << r.max() << std::endl;
    std::cout << "average: " << r.average() << std::endl;

    Range<int> d(10, 2, -2);
    std::cout << d << std::endl;

    return 0;
}
