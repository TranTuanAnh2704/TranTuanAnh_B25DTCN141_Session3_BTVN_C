#include <iostream>
#include <cmath>
#include <iomanip>

int main() {
    int a, b;
    std::cout << "Nhap a = ";
    std::cin >> a;
    std::cout << "Nhap b = ";
    std::cin >> b;

    double s = sqrt(a + b + 1.0) + sqrt(b + sqrt(pow(a, 2) + pow(b, 2)));

    std::cout << "S = " << std::fixed << std::setprecision(2) << s << std::endl;

    return 0;
}

