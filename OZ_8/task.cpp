#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    const int n = 7;
    double a[n][n];

    srand(time(0));


    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            a[i][j] = (rand() % 2001 - 1000) / 1000.0;
            cout << a[i][j] << "\t";
        }
        cout << "\n";
    }

    double mx = a[0][0];
    double mn = a[0][0];

    int rowMax = 0;
    int colMin = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] > mx) {
                mx = a[i][j];
                rowMax = i;
            }
            if (a[i][j] < mn) {
                mn = a[i][j];
                colMin = j;
            }
        }
    }
    double sum = 0;
    for (int k = 0; k < n; k++) {
        sum += a[rowMax][k] * a[k][colMin];
    }

    cout << sum << "\n";

    return 0;
}
