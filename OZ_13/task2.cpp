#include <iostream>
#include <string>
using namespace std;

int main() {
    string ones[] = {"", "один", "два", "три", "четыре", "пять", "шесть", "семь", "восемь", "девять"};
    string tens[] = {"", "десять", "двадцать", "тридцать", "сорок", "пятьдесят", "шестьдесят", "семьдесят", "восемьдесят", "девяносто"};
    string hundreds[] = {"", "сто", "двести", "триста", "четыреста", "пятьсот", "шестьсот", "семьсот", "восемьсот", "девятьсот"};
    
    double money;
    cout << "Введите сумму (0.01-999.99): ";
    cin >> money;
    
    int rub = (int)money;
    int kop = (int)((money - rub) * 100);
    
    string result = "";
    
    // Рубли
    if(rub >= 100) {
        result += hundreds[rub/100] + " ";
        rub %= 100;
    }
    
    if(rub >= 20) {
        result += tens[rub/10] + " ";
        rub %= 10;
    } else if(rub >= 10) {
        if(rub == 10) result += "десять ";
        else if(rub == 11) result += "одиннадцать ";
        else if(rub == 12) result += "двенадцать ";
        else if(rub == 13) result += "тринадцать ";
        else if(rub == 14) result += "четырнадцать ";
        else if(rub == 15) result += "пятнадцать ";
        else if(rub == 16) result += "шестнадцать ";
        else if(rub == 17) result += "семнадцать ";
        else if(rub == 18) result += "восемнадцать ";
        else result += "девятнадцать ";
        rub = 0;
    }
    
    if(rub > 0) {
        result += ones[rub] + " ";
    }
    
    // Форма рублей
    int last = (int)money % 10;
    if(last == 1) result += "рубль ";
    else if(last >= 2 && last <= 4) result += "рубля ";
    else result += "рублей ";
    
    // Копейки
    result += ones[kop/10] + " " + ones[kop%10] + " ";
    
    // Форма копеек
    if(kop % 10 == 1) result += "копейка";
    else if(kop % 10 >= 2 && kop % 10 <= 4) result += "копейки";
    else result += "копеек";
    
    cout << result << endl;
    
    return 0;
}