#include <iostream>
#include <vector>
int main(){int n=64;std::vector<double> u(n*n,1),v(n*n,0),un=u,vn=v;const int center=(n/2)*n+n/2;u[center]=.5;v[center]=.25;for(int step=0;step<1000;++step){un=u;vn=v;for(int i=1;i<n-1;++i)for(int j=1;j<n-1;++j){int k=i*n+j;double lu=u[k-n]+u[k+n]+u[k-1]+u[k+1]-4*u[k],lv=v[k-n]+v[k+n]+v[k-1]+v[k+1]-4*v[k];un[k]=u[k]+.01*(.16*lu-u[k]*v[k]*v[k]+.04*(1-u[k]));vn[k]=v[k]+.01*(.08*lv+u[k]*v[k]*v[k]-.06*v[k]);}u.swap(un);v.swap(vn);}std::cout<<"center "<<u[center]<<' '<<v[center]<<'\n';}
