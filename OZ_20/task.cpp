#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Пузырьковая сортировка
void bubbleSort(int arr[], int n, int &comparisons, int &swaps) {
    comparisons = 0;
    swaps = 0;
    
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            comparisons++;
            if(arr[j] > arr[j + 1]) {
                // Меняем местами
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swaps++;
            }
        }
    }
}

int main() {
    srand(time(0));
    
    int n;
    cout << "Введите количество элементов: ";
    cin >> n;
    
    int arr[n];
    
    // Заполняем случайными числами
    cout << "Исходный массив: ";
    for(int i = 0; i < n; i++) {
        arr[i] = rand() % 100;
        cout << arr[i] << " ";
    }
    cout << endl;
    
    // Сортируем
    int comparisons, swaps;
    bubbleSort(arr, n, comparisons, swaps);
    
    // Выводим результат
    cout << "Отсортированный массив: ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    cout << "Количество сравнений: " << comparisons << endl;
    cout << "Количество перестановок: " << swaps << endl;
    
    return 0;
}