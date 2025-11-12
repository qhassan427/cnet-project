// simple c++ program for codacy static code analysis testing

#include <iostream>
using namespace std;

float celsiusToFahrenheit(float c)
{
    return (c * 9 / 5) + 32; // possible float precision warning
}

float fahrenheitToCelsius(float f)
{
    return (f - 32) * 5 / 9;
}

int main()
{
    float c, f;
    cout << "Enter temperature in Celsius: ";
    cin >> c;
    f = celsiusToFahrenheit(c);
    cout << "In Fahrenheit: " << f << endl;

    cout << "Enter temperature in Fahrenheit: ";
    cin >> f;
    c = fahrenheitToCelsius(f);
    cout << "In Celsius: " << c << endl;

    return 0;
}
