#include <iostream>
#include "mathUtils.h"


int main() {
    int a = 5;
    int b = 7;


    std::cout << "Square of " << a << " = " << square(a) << std::endl;
    std::cout << "Factorial of " << a << " = " << factorial(a) << std::endl;
    std::cout << "Max of " << a << " and " << b << " = " << maxOfTwo(a, b) << std::endl;


    return 0;
}


