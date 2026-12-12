#include <iostream>
struct State { double x, y, z; };
State rhs(State q) { return {10.0*(q.y-q.x), q.x*(28.0-q.z)-q.y, q.x*q.y-8.0*q.z/3.0}; }
int main() {
    State q{1,1,1}; const double h=.005;
    for(int i=0;i<200000;++i) { State a=rhs(q), b=rhs({q.x+h*a.x/2,q.y+h*a.y/2,q.z+h*a.z/2}); State c=rhs({q.x+h*b.x/2,q.y+h*b.y/2,q.z+h*b.z/2}); State d=rhs({q.x+h*c.x,q.y+h*c.y,q.z+h*c.z}); q={q.x+h*(a.x+2*b.x+2*c.x+d.x)/6,q.y+h*(a.y+2*b.y+2*c.y+d.y)/6,q.z+h*(a.z+2*b.z+2*c.z+d.z)/6}; }
    std::cout << q.x << ' ' << q.y << ' ' << q.z << '\n';
}
