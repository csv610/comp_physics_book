#include <cmath>
#include <fstream>
#include <iostream>

struct Vec2 { double x{}, y{}; };
Vec2 operator+(Vec2 a, Vec2 b) { return {a.x+b.x, a.y+b.y}; }
Vec2 operator-(Vec2 a, Vec2 b) { return {a.x-b.x, a.y-b.y}; }
Vec2 operator*(double s, Vec2 a) { return {s*a.x, s*a.y}; }
double norm2(Vec2 a) { return a.x*a.x+a.y*a.y; }

Vec2 acceleration(Vec2 r) {
    const double r2 = norm2(r);
    const double scale = -1.0 / std::pow(r2, 1.5);
    return scale * r;
}

int main() {
    Vec2 r{1.0, 0.0}, v{0.0, 1.0};
    const double dt = 1.0e-3;
    std::ofstream out("orbit.csv");
    out << "t,x,y\n";
    for (int step = 0; step <= 10000; ++step) {
        const double t = step * dt;
        out << t << ',' << r.x << ',' << r.y << '\n';
        const Vec2 a0 = acceleration(r);
        v = v + 0.5 * dt * a0;
        r = r + dt * v;
        v = v + 0.5 * dt * acceleration(r);
    }
    std::cerr << "wrote orbit.csv\n";
}
