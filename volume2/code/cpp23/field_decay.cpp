#include <cmath>
#include <fstream>

int main() {
    constexpr int n = 128;
    constexpr int steps = 400;
    constexpr double dx = 1.0 / (n - 1);
    constexpr double dt = 0.2 * dx * dx;
    constexpr double diffusivity = 1.0;
    double u[n][n]{};
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j) {
            const double x = i * dx, y = j * dx;
            u[i][j] = std::sin(3.141592653589793 * x) * std::sin(3.141592653589793 * y);
        }
    double next[n][n]{};
    for (int step = 0; step < steps; ++step) {
        for (int i = 1; i < n - 1; ++i)
            for (int j = 1; j < n - 1; ++j)
                next[i][j] = u[i][j] + diffusivity * dt / (dx * dx) *
                    (u[i+1][j] + u[i-1][j] + u[i][j+1] + u[i][j-1] - 4*u[i][j]);
        for (int i = 1; i < n - 1; ++i)
            for (int j = 1; j < n - 1; ++j) u[i][j] = next[i][j];
    }
    std::ofstream out("field.csv");
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j) out << i*dx << ',' << j*dx << ',' << u[i][j] << '\n';
}
