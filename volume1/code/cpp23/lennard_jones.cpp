#include <cmath>
#include <iostream>
#include <vector>
struct V{double x{},y{};};
int main(){const int n=16;const double h=.002,cut=2.5;std::vector<V>r(n),v(n),a(n);for(int i=0;i<n;++i)r[i]={i%4*.95,(i/4)*.95};auto force=[&](std::vector<V>q){std::vector<V>f(n);for(int i=0;i<n;++i)for(int j=i+1;j<n;++j){V d{q[j].x-q[i].x,q[j].y-q[i].y};double z=d.x*d.x+d.y*d.y;if(z<cut*cut){double inv=1/z, s=24*inv*inv*inv*(2*inv*inv*inv-1);f[i].x-=s*d.x;f[i].y-=s*d.y;f[j].x+=s*d.x;f[j].y+=s*d.y;}}return f;};for(int step=0;step<1000;++step){a=force(r);for(int i=0;i<n;++i){v[i].x+=.5*h*a[i].x;v[i].y+=.5*h*a[i].y;r[i].x+=h*v[i].x;r[i].y+=h*v[i].y;}a=force(r);for(int i=0;i<n;++i){v[i].x+=.5*h*a[i].x;v[i].y+=.5*h*a[i].y;}}double ke=0;for(auto q:v)ke+=.5*(q.x*q.x+q.y*q.y);std::cout<<"kinetic energy "<<ke<<'\n';}
