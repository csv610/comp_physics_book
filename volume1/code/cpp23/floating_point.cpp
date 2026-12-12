#include <cmath>
#include <iomanip>
#include <iostream>
#include <limits>
int main() {
    double naive = 0.0, kahan = 0.0, correction = 0.0;
    for (int i = 0; i < 1000000; ++i) {
        const double x = (i == 0) ? 1.0 : 1.0e-16;
        naive += x;
        const double y = x - correction, t = kahan + y;
        correction = (t - kahan) - y; kahan = t;
    }
    std::cout << std::setprecision(17) << "naive " << naive << " kahan " << kahan << '\n';
    std::cout << "epsilon " << std::numeric_limits<double>::epsilon() << '\n';
}
