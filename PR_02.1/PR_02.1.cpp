// Lab_02.cp
// <Григорук Сергій>
// Лабораторна робота #2
// Лінійні програми
// Варіант 13

#include <iostream> // для cin, cout
#include <cmath> // для sin, cos
using namespace std;

int main()
{
    
    double alpha, beta;   // змінні для кутів альфа та бета (радіани)
    double z1;            // результат обчислення 1-го виразу
    double z2;            // результат обчислення 2-го виразу

    cout << "alpha (gradus) = "; cin >> alpha; // запитуємо у користувача значення кута альфа
    cout << "beta (gradus) = ";  cin >> beta; // запитуємо у користувача значення кута бета

    // обчислення
    z1 = (sin(alpha) + cos(2 * beta - alpha)) / (cos(alpha) - sin(2 * beta - alpha));
    z2 = (1 + sin(2 * beta)) / cos(2 * beta);

    cout << endl;
    cout << "z1 = " << z1 << endl; // виводимо результат за  першою формулою
    cout << "z2 = " << z2 << endl; // виводимо результат за  другою формулою
   

    cin.get(); // щоб консоль не закрилась відразу
    return 0;
}