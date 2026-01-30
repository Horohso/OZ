#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>
using namespace std;

void fillMat(double m[][10], int n) {
    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            m[i][j] = (rand()%100)/10.0; // 0.0-9.9
}

void printMat(double m[][10], int n) {
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++)
            cout << m[i][j] << " ";
        cout << endl;
    }
}

double findNorm(double m[][10], int n) {
    double max=0;
    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++) {
            double val = fabs(m[i][j]);
            if(val>max) max=val;
        }
    return max;
}

int main() {
    srand(time(0));
    
    int n;
    cout << "n= ";
    cin >> n;
    
    double M1[10][10], M2[10][10], M3[10][10];
    
    fillMat(M1, n);
    fillMat(M2, n);
    fillMat(M3, n);
    
    cout << "Матрица 1:" << endl;
    printMat(M1, n);
    cout << "Матрица 2:" << endl;
    printMat(M2, n);
    cout << "Матрица 3:" << endl;
    printMat(M3, n);
    
    double n1 = findNorm(M1, n);
    double n2 = findNorm(M2, n);
    double n3 = findNorm(M3, n);
    
    cout << "\nНормы: " << n1 << " " << n2 << " " << n3 << endl;
    
    if(n1<=n2 && n1<=n3) cout << "Матрица 1 наименьшая" << endl;
    else if(n2<=n1 && n2<=n3) cout << "Матрица 2 наименьшая" << endl;
    else cout << "Матрица 3 наименьшая" << endl;
    
    return 0;
}