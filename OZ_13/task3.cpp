#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;
    
    cout << "Введите строку: ";
    getline(cin, text);
    
    string result = "";
    int depth = 0;
    
    for(int i = 0; i < text.length(); i++) {
        if(text[i] == '(') {
            depth++;
            // Если это первая открывающая скобка, добавляем пробел
            if(depth == 1) {
                // Добавляем пробел только если перед ним нет пробела
                if(!result.empty() && result.back() != ' ') {
                    result += ' ';
                }
            }
        } else if(text[i] == ')') {
            if(depth > 0) {
                depth--;
            }
        } else if(depth == 0) {
            result += text[i];
        }
        // Если depth > 0, просто пропускаем символы
    }
    
    cout << "Результат: " << result << endl;
    
    return 0;
}