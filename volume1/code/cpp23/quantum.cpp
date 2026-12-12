#include <cmath>
#include <iostream>
#include <vector>
int main(){const double pi=std::acos(-1.0), L=10.0;int n=200;double h=L/(n+1);std::vector<double> q(n);for(int i=0;i<n;++i)q[i]=std::sin(pi*(i+1)*h/L);double norm=0;for(double x:q)norm+=x*x*h;for(double& x:q)x/=std::sqrt(norm);double check=0;for(double x:q)check+=x*x*h;double e=pi*pi/(2*L*L);std::cout<<"normalized norm "<<check<<" ground energy "<<e<<'\n';}
