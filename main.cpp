#include <windows.h>
#include <cmath>
#include <iostream>
#include <iomanip>
using namespace std;

// 1-й метод для округления денежной суммы до двух знаков
double round_money(double x) {
    return round(x * 100) / 100.0;
}

// 2-й метод для расчёта итоговой цены со скидкой
double discount(double price, double pct) {
    double result = price - (price * pct / 100);
    return round_money(result);
}

// 3-й метод для расчёт сэкономленных денег
double calculate_savings(double price, double final_price) {
    return round_money(price - final_price);
}

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    double price, pct;

    cout << "=== КАЛЬКУЛЯТОР ===" << endl;

    cout << "Введите первоначальную цену: ";
    cin >> price;

    cout << "Введите процент скидки: ";
    cin >> pct;

    if (price < 0 || pct < 0 || pct > 100) {
        cout << "Ошибка: недопустимые входные данные!" << endl;
        return 1;
    }

    double final_price = discount(price, pct);
    double saved = calculate_savings(price, final_price);

    cout << fixed << setprecision(2);

    cout << "\nПервоначальная цена: " << price << endl;
    cout << "Скидка: " << pct << "%" << endl;
    cout << "Вы экономите: " << saved << endl;
    cout << "Итоговая цена: " << final_price << endl;

    cout << "\nНажмите Enter для выхода...";
    cin.ignore();
    cin.get();

return 0;
}
