#include <cmath>
#include <iostream>
#include <vector>
struct V{double x{},y{};};
int main(){const int n=32;const double h=.001,eps2=1e-4;std::vector<V>r(n),v(n),a(n);for(int i=0;i<n;++i){double t=2*std::acos(-1.0)*i/n;r[i]={std::cos(t),std::sin(t)};v[i]={-std::sin(t),std::cos(t)};}auto force=[&](const std::vector<V>&q){std::vector<V>f(n);for(int i=0;i<n;++i)for(int j=0;j<n;++j)if(i!=j){V d{q[j].x-q[i].x,q[j].y-q[i].y};double z=d.x*d.x+d.y*d.y+eps2;f[i].x+=d.x/std::pow(z,1.5);f[i].y+=d.y/std::pow(z,1.5);}return f;};for(int step=0;step<1000;++step){a=force(r);for(int i=0;i<n;++i){v[i].x+=.5*h*a[i].x;v[i].y+=.5*h*a[i].y;r[i].x+=h*v[i].x;r[i].y+=h*v[i].y;}a=force(r);for(int i=0;i<n;++i){v[i].x+=.5*h*a[i].x;v[i].y+=.5*h*a[i].y;}}double cm=0;for(auto q:r)cm+=std::hypot(q.x,q.y);std::cout<<"mean radius "<<cm/n<<'\n';}
