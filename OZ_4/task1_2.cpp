#include <iostream>
using namespace std;

int main() {
    long long fact = 1;
    int i = 1;
    while (i <= 10)
    {
        fact *= i;
        i++;
    }
    cout << fact << "\n";
    return 0;
}