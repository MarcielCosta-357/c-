#include <string>
#include <iostream>

using namespace std;

int main()
{
    double celsius;
    double fahrenheit;
    
    cout << "Digite a temperatura em graus celsius: ";
    cin >> celsius;
    
    fahrenheit = celsius * 9 / 5 + 32;
    
    cout << "Temperatura em Fahrenheit: " << fahrenheit << endl;
    
    return 0;
}