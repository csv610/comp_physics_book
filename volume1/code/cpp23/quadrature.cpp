#include <cmath>
#include <iostream>
int main() {
    const int n = 100000; double sum = 0.0;
    for (int i = 0; i < n; ++i) { double x = (i + .5)/n; sum += 4.0/(1.0+x*x); }
    std::cout << "integral " << sum/n << " error " << sum/n - 4*std::atan(1.0) << '\n';
}
