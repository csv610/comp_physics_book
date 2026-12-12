#include <cmath>
#include <iostream>
#include <vector>
int main(){const double pi=std::acos(-1.0),core=.1;std::vector<double> x{1, -1},y{0,0},g{1,-1};double px=.5,py=.75,u=0,v=0;for(int j=0;j<2;++j){double dx=px-x[j],dy=py-y[j],q=dx*dx+dy*dy+core*core;u-=g[j]*dy/(2*pi*q);v+=g[j]*dx/(2*pi*q);}std::cout<<"velocity "<<u<<' '<<v<<" circulation "<<g[0]+g[1]<<'\n';}
