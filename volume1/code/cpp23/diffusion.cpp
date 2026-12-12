#include <cmath>
#include <iostream>
#include <vector>
int main() {
    const int n=64; const double k=.1, h=1.0/n, dt=.4*h*h/k;
    std::vector<double> u(n+1), v(n+1); u[n/2]=1;
    for (int step=0; step<1000; ++step) { for(int i=1;i<n;++i) v[i]=u[i]+k*dt*(u[i-1]-2*u[i]+u[i+1])/(h*h); u.swap(v); }
    double mass=0; for(double x:u) mass+=x*h; std::cout << "mass " << mass << '\n';
}
