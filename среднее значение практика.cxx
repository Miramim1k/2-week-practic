#include <string>
#include <iostream>

using namespace std;
int main() {
    cout << "Введите 1 значения рубежки: " << endl;
    double rubezhka_1;
    cin >> rubezhka_1;
    cout << "Введите 2 значения рубежки: " << endl;
    double rubezhka_2;
    cin >> rubezhka_2;
    cout << "Введите 3 значения рубежки: " << endl;
    double rubezhka_3;
    cin >> rubezhka_3;


    double Rubezhka_ALL = (rubezhka_1 + rubezhka_2 + rubezhka_3) / 3;

    cout << "Среднее значение: " << Rubezhka_ALL << endl;   

    if (Rubezhka_ALL < 0) cout << "Ошибка";
    else if (Rubezhka_ALL > 100) cout << "Ошибка";
    else if (Rubezhka_ALL >= 95) cout << "A" << endl << "Отлично" << endl;
    else if (Rubezhka_ALL >= 90) cout << "A-" << endl << "Хорошо" << endl;
    else if (Rubezhka_ALL >= 85) cout << "B+" << endl << "Хорошо" << endl;
    else if (Rubezhka_ALL >= 80) cout << "B" << endl << "Неплохо" << endl;
    else if (Rubezhka_ALL >= 75) cout << "B-" << endl << "Неплохо" << endl;
    else if (Rubezhka_ALL >= 70) cout << "C+" << endl << "Неплохо" << endl;
    else if (Rubezhka_ALL >= 65) cout << "C" << endl << "Неплохо" << endl;
    else if (Rubezhka_ALL >= 60) cout << "C-" << endl << "Неплохо" << endl;
    else if (Rubezhka_ALL >= 55) cout << "D+" << endl << "Вам нужно подтянуться" << endl;
    else if (Rubezhka_ALL >= 50) cout << "D" << endl << "Вам нужно подтянуться" << endl;
    else if (Rubezhka_ALL >= 45) cout << "D-" << endl << "Вам нужно подтянуться" << endl;
    else cout << "F" << endl << "Вам нужно подтянуться" << endl;
    

}
