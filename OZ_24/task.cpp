#include <iostream>
using namespace std;

void r(int n, int i = 1) {
    if (i > n) {
        for (int j = 0; j < n / 2; j++) cout << " ";
        cout << "|" << endl;
        return;
    }
    for (int j = 0; j < n - i; j++) cout << " ";
    for (int j = 0; j < 2 * i - 1; j++) cout << "#";
    cout << endl;
    r(n, i + 1);
}

void l(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < n - i; j++) cout << " ";
        for (int j = 0; j < 2 * i - 1; j++) cout << "#";
        cout << endl;
    }
    for (int i = 0; i < n / 2; i++) cout << " ";
    cout << "|" << endl;
}

int main() {
    setlocale(LC_ALL, "Russian");
    int n;
    cin >> n;
    r(n);
    l(n);
    return 0;
}