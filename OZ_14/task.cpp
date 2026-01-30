#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>
using namespace std;

void fillVec(double v[], int k) {
    for(int i=0; i<k; i++) v[i] = (rand()%100)/10.0;
}

void fillMat(double m[][10], int k) {
    for(int i=0; i<k; i++) 
        for(int j=0; j<k; j++) 
            m[i][j] = (rand()%100)/10.0;
}

void mulMatVec(double m[][10], double v[], double r[], int k) {
    for(int i=0; i<k; i++) {
        r[i] = 0;
        for(int j=0; j<k; j++) 
            r[i] += m[i][j] * v[j];
    }
}

double dot(double a[], double b[], int k) {
    double s=0;
    for(int i=0; i<k; i++) s += a[i]*b[i];
    return s;
}

int main() {
    srand(time(0));
    
    int k;
    cin >> k;
    
    double x[10], y[10];
    double A[10][10], B[10][10], C[10][10];
    double Ax[10], By[10], Cx[10];
    
    fillVec(x, k);
    fillVec(y, k);
    fillMat(A, k);
    fillMat(B, k);
    fillMat(C, k);
    
    mulMatVec(A, x, Ax, k);
    mulMatVec(B, y, By, k);
    mulMatVec(C, x, Cx, k);
    
    double d1 = dot(Ax, By, k);
    double d2 = dot(Cx, y, k);
    double d3 = dot(x, By, k);
    
    if(fabs(d3) < 0.001) {
        cout << "Error" << endl;
        return 1;
    }
    
    double res = d1 + d2/d3;
    cout << res << endl;
    
    return 0;
}