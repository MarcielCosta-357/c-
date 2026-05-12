#include <iostream>

using namespace std;

int main() {
    int ano;

    // Entrada de dados
    cout << "Digite um ano com 4 digitos (ex: 2026): ";
    cin >> ano;

    // Verificação de ano bissexto
    // O operador '%' retorna o resto da divisão. Se o resto for 0, o número é divisível.
    if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0)) {
        cout << ano << " é um ano Bissexto." << endl;
    } 
    else {
        cout << ano << " não é um ano Bissexto." << endl;
    }

    return 0;
}