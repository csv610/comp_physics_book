#include <cmath>
#include <iostream>
#include <vector>
int main() {
    const int n = 32; std::vector<double> u(n + 2), next(u.size());
    for (int it = 0; it < 5000; ++it) {
        for (int i = 1; i <= n; ++i) next[i] = .5 * (u[i-1] + u[i+1] + 1.0/(n*n));
        u.swap(next);
    }
    std::cout << "center " << u[n/2] << " residual "
              << std::abs(u[n/2-1]-2*u[n/2]+u[n/2+1]+1.0/(n*n)) << '\n';
}
