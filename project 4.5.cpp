// Lab_04_5_variant12.cpp
// Романчук Артем
// Перевірка попадання у плоску фігуру
// Варіант 12

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, y, R;
    cout << "enter x, y, R: ";
    cin >> x >> y >> R;

    bool inside = false;

    
    if (x < -R && y == -R)
        inside = true;


    if (x >= 0 && x <= R && y >= 0 && (x * x + y * y <= R * R))
        inside = true;

    
    if (x >= R && y <= -x)
        inside = true;

    if (inside)
        cout << "Точка належить фігурі" << endl;
    else
        cout << "Точка поза фігурою" << endl;

    return 0;
}
