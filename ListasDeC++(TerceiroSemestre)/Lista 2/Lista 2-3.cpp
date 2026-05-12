#include <iostream>

using namespace std;

int main() {
    char letra;

    // Entrada de dados
    cout << "Digite uma letra (F ou M): ";
    cin >> letra;

    // Verificação usando if / else if / else
    if (letra == 'F' || letra == 'f') {
        cout << "F - Feminino" << endl;
    } 
    else if (letra == 'M' || letra == 'm') {
        cout << "M - Masculino" << endl;
    } 
    else {
        cout << "Sexo Invalido" << endl;
    }

    return 0;
}