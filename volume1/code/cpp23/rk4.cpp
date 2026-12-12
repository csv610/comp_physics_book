#include <cmath>
#include <iostream>
int main() {
    double t=0, y=1, h=.01;
    for (int i=0; i<1000; ++i) {
        auto f=[](double, double z){ return -z; };
        double k1=f(t,y), k2=f(t+h/2,y+h*k1/2), k3=f(t+h/2,y+h*k2/2), k4=f(t+h,y+h*k3);
        y += h*(k1+2*k2+2*k3+k4)/6; t += h;
    }
    std::cout << y << ' ' << std::exp(-t) << '\n';
}
