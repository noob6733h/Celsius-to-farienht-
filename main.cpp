#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double celsius, fahrenheit;

    cout << "Enter temperature in Celsius: ";
    if (!(cin >> celsius)) {
        cout << "Invalid input." << endl;
        return 1;
    }

    fahrenheit = (celsius * (9.0 / 5.0)) + 32.0;

    cout << fixed << setprecision(2);
    cout << celsius << " Celsius = " << fahrenheit << " Fahrenheit" << endl;

    return 0;
}
