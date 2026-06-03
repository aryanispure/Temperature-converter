
#include <iostream>
#include <iomanip>
using namespace std;

double celsiusToFahrenheit(double c) { return (c * 9.0 / 5.0) + 32; }
double celsiusToKelvin(double c) { return c + 273.15; }

double fahrenheitToCelsius(double f) { return (f - 32) * 5.0 / 9.0; }
double fahrenheitToKelvin(double f) { return fahrenheitToCelsius(f) + 273.15; }

double kelvinToCelsius(double k) { return k - 273.15; }
double kelvinToFahrenheit(double k) { return celsiusToFahrenheit(kelvinToCelsius(k)); }

int main() {
    cout << fixed << setprecision(2);

    while(true) {
        cout << "\n===== Temperature Converter =====\n";
        cout << "1. Celsius to Fahrenheit\n";
        cout << "2. Celsius to Kelvin\n";
        cout << "3. Fahrenheit to Celsius\n";
        cout << "4. Fahrenheit to Kelvin\n";
        cout << "5. Kelvin to Celsius\n";
        cout << "6. Kelvin to Fahrenheit\n";
        cout << "0. Exit\n";

        int choice;
        cout << "Enter choice: ";
        cin >> choice;

        if(choice == 0) break;

        double temp;
        cout << "Enter temperature: ";
        cin >> temp;

        switch(choice) {
            case 1:
                cout << "Result: " << celsiusToFahrenheit(temp) << " °F\n";
                break;
            case 2:
                cout << "Result: " << celsiusToKelvin(temp) << " K\n";
                break;
            case 3:
                cout << "Result: " << fahrenheitToCelsius(temp) << " °C\n";
                break;
            case 4:
                cout << "Result: " << fahrenheitToKelvin(temp) << " K\n";
                break;
            case 5:
                cout << "Result: " << kelvinToCelsius(temp) << " °C\n";
                break;
            case 6:
                cout << "Result: " << kelvinToFahrenheit(temp) << " °F\n";
                break;
            default:
                cout << "Invalid choice\n";
        }
    }

    return 0;
}
