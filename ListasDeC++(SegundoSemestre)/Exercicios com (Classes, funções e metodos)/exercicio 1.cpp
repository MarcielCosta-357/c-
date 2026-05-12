#include <string>
#include <iostream>

using namespace std;

int main()
{
    string nome;
    int idade;
    
    cout << "Digite seu nome: ";
    cin >> nome;
    cout << "Digite sua idade: ";
    cin >> idade;
    
    cout << "Olá, " <<nome<< "! Voçe tem " <<idade<< " anos." <<endl;

    return 0;
}