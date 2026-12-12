#include <cmath>
#include <iostream>
struct V{double x,y;}; V operator+(V a,V b){return{a.x+b.x,a.y+b.y};} V operator*(double s,V a){return{s*a.x,s*a.y};}
int main(){V r[3]={{-1,0},{1,0},{0,1}},v[3]={{0,-.5},{0,.5},{0,0}}; double h=1e-3;
for(int step=0;step<10000;++step){V a[3]{};for(int i=0;i<3;++i)for(int j=0;j<3;++j)if(i!=j){V d=r[j]+(-1.0)*r[i];double q=d.x*d.x+d.y*d.y;a[i]=a[i]+(1.0/(q*std::sqrt(q)))*d;}for(int i=0;i<3;++i){v[i]=v[i]+.5*h*a[i];r[i]=r[i]+h*v[i];}for(int i=0;i<3;++i){a[i]={};for(int j=0;j<3;++j)if(i!=j){V d=r[j]+(-1.0)*r[i];double q=d.x*d.x+d.y*d.y;a[i]=a[i]+(1.0/(q*std::sqrt(q)))*d;}v[i]=v[i]+.5*h*a[i];}}double e=0,p=0;for(int i=0;i<3;++i){e+=.5*(v[i].x*v[i].x+v[i].y*v[i].y);p+=v[i].x;}for(int i=0;i<3;++i)for(int j=i+1;j<3;++j){V d=r[j]+(-1.0)*r[i];e-=1/std::sqrt(d.x*d.x+d.y*d.y);}std::cout<<"r0 "<<r[0].x<<' '<<r[0].y<<" energy "<<e<<" momentum-x "<<p<<'\n';}
