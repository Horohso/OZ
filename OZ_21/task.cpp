#include <iostream>
using namespace std;

void shakerSort(int a[], int n) {
    int left = 0, right = n - 1;
    
    while(left < right) {
        // Слева направо
        for(int i = left; i < right; i++) {
            if(a[i] > a[i + 1]) {
                int t = a[i];
                a[i] = a[i + 1];
                a[i + 1] = t;
            }
        }
        right--;
        
        // Справа налево
        for(int i = right; i > left; i--) {
            if(a[i] < a[i - 1]) {
                int t = a[i];
                a[i] = a[i - 1];
                a[i - 1] = t;
            }
        }
        left++;
    }
}

int main() {
    int arr[] = {5, 1, 4, 2, 8};
    int n = 5;
    
    shakerSort(arr, n);
    
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    
    return 0;
}