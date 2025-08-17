#include <iostream>
#include <Windows.h>

using namespace std;

// Перечисление месяцев с явным указанием номеров
enum class Month {
    January = 1,
    February,
    March,
    April,
    May,
    June,
    July,
    August,
    September,
    October,
    November,
    December
};

int main() {
    setlocale(LC_ALL, "Russian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int input;
    while (true) {
        cout << "Введите номер месяца: ";
        cin >> input;

        if (input == 0) {
            cout << "До свидания" << endl;
            break;
        }

        // Преобразуем введенное число в тип Month
        Month month = static_cast<Month>(input);

        // Проверяем номер месяца через switch
        switch (month) {
        case Month::January:
            cout << "Январь" << endl;
            break;
        case Month::February:
            cout << "Февраль" << endl;
            break;
        case Month::March:
            cout << "Март" << endl;
            break;
        case Month::April:
            cout << "Апрель" << endl;
            break;
        case Month::May:
            cout << "Май" << endl;
            break;
        case Month::June:
            cout << "Июнь" << endl;
            break;
        case Month::July:
            cout << "Июль" << endl;
            break;
        case Month::August:
            cout << "Август" << endl;
            break;
        case Month::September:
            cout << "Сентябрь" << endl;
            break;
        case Month::October:
            cout << "Октябрь" << endl;
            break;
        case Month::November:
            cout << "Ноябрь" << endl;
            break;
        case Month::December:
            cout << "Декабрь" << endl;
            break;
        default: // Если номер не входит в 1-12
            cout << "Неправильный номер!" << endl;
            break;
        }
    }
    return 0;
}