#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void binaryInsertSort(int a[], int n, int &comp, int &swaps) {
    comp = 0;
    swaps = 0;
    
    for(int i = 1; i < n; i++) {
        int key = a[i];
        int left = 0, right = i - 1;
        
        // Бинарный поиск места для вставки
        while(left <= right) {
            int mid = (left + right) / 2;
            comp++;
            if(key < a[mid]) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
        
        // Сдвиг элементов
        for(int j = i - 1; j >= left; j--) {
            a[j + 1] = a[j];
            swaps++;
        }
        
        // Вставка
        a[left] = key;
        if(left != i) swaps++;
    }
}

int main() {
    srand(time(0));
    
    int n;
    cin >> n;
    
    int arr[n];
    
    for(int i = 0; i < n; i++) {
        arr[i] = rand() % 100;
        cout << arr[i] << " ";
    }
    cout << endl;
    
    int c, s;
    binaryInsertSort(arr, n, c, s);
    
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    cout << "Сравнений: " << c << endl;
    cout << "Перестановок: " << s << endl;
    
    return 0;
}