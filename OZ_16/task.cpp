#include <iostream>
#include <cmath>
using namespace std;

double f1(double x) { return x*x; }  // x^2
double f2(double x) { return sin(x); }  // sin(x)

double trap(double (*f)(double), double a, double b, int n) {
    double h = (b-a)/n;
    double s = (f(a)+f(b))/2;
    
    for(int i=1; i<n; i++)
        s += f(a + i*h);
    
    return s*h;
}

int main() {
    double c,d;
    cin >> c >> d;
    
    double r1 = trap(f1, c, d, 20);
    double r2 = trap(f2, 0, 3.14159, 100);
    
    cout << r1 + r2 << endl;
    
    return 0;
}