#include "mathUtils.h"


int square(int x) {
    return x * x;
}


int factorial(int n) {
    int result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}


int maxOfTwo(int a, int b) {
    return (a > b) ? a : b;
}


