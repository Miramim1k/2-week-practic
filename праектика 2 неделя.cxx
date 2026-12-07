#include <iostream>
#include <string>
using namespace std;
int main () {
    int score;
cin >> score;
    if (score <0) cout << "Ошибка";
    else if (score >100 )cout << "Ошибка";
    else if (score >=95 )cout << "A" << endl << "Отлично" << endl;
    else if (score >=90 )cout << "A-" << endl << "Хорошо" << endl;
    else if (score >=85 )cout << "B+" << endl << "Хорошо" << endl;
    else if (score >=80 )cout << "B" << endl << "Неплохо" << endl;
    else if (score >=75 )cout << "B-" << endl << "Неплохо" << endl;
    else if (score >=70 )cout << "C+" << endl << "Неплохо" << endl;
    else if (score >=65 )cout << "C" << endl << "Неплохо" << endl;
    else if (score >=60) cout << "C-" << endl << "Неплохо" << endl;
    else if (score >=55) cout << "D+" << endl << "Вам нужно подтянуться" << endl;
    else if (score >=50) cout << "D" << endl << "Вам нужно подтянуться" << endl;
    else if (score >=45) cout << "D-" << endl << "Вам нужно подтянуться" << endl;
    else cout << "F" << endl << "Вам нужно подтянуться" << endl;
    return 0 ;

}