#include <cmath>
#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    const int n = 32;
    const double pi = std::acos(-1.0), uinf = 1.0;
    std::vector<double> x(n), y(n), nx(n), ny(n), strength(n);
    for (int i = 0; i < n; ++i) {
        const double t = 2*pi*(i + .5)/n;
        x[i] = std::cos(t); y[i] = std::sin(t); nx[i] = x[i]; ny[i] = y[i];
    }
    std::vector<std::vector<double>> a(n, std::vector<double>(n));
    for (int i = 0; i < n; ++i) for (int j = 0; j < n; ++j) {
        if (i == j) { a[i][j] = .5; continue; }
        const double dx=x[i]-x[j], dy=y[i]-y[j], q=dx*dx+dy*dy;
        a[i][j]=(dx*nx[i]+dy*ny[i])/(2*pi*q)*(2*pi/n);
    }
    std::vector<double> b(n), rhs;
    for (int i=0; i<n; ++i) b[i] = -uinf*nx[i];
    auto original = a; rhs = b;
    for (int k=0; k<n; ++k) for (int i=k+1; i<n; ++i) {
        double f=a[i][k]/a[k][k];
        for (int j=k; j<n; ++j) a[i][j]-=f*a[k][j]; b[i]-=f*b[k];
    }
    for (int i=n-1; i>=0; --i) { strength[i]=b[i]; for (int j=i+1;j<n;++j) strength[i]-=a[i][j]*strength[j]; strength[i]/=a[i][i]; }
    double residual=0;
    for (int i=0;i<n;++i) { double r=-rhs[i]; for(int j=0;j<n;++j) r+=original[i][j]*strength[j]; residual=std::max(residual,std::abs(r)); }
    std::cout << "source panels " << n << " residual " << residual << '\n';
}
