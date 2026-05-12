#include <string>
#include <iostream>

using namespace std;

int main()
{
    int num1, num2;
    
    cout << "Digite um numero: ";
    cin >> num1;
    cout << "Digite outro numero: ";
    cin >> num2;
    
    cout <<"Soma: " << num1 + num2 << endl;
    cout <<"Subtração: " << num1 - num2 << endl;
    cout <<"Multiplicação: " << num1 * num2 << endl;
    cout <<"Divisão: " << num1 / num2 << endl;
    
    return 0;
}