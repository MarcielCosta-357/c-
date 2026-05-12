#include <iostream>

using namespace std;

int main() {
    int ano;

    // Coleta do ano
    cout << "Digite o ano que deseja verificar: ";
    cin >> ano;

    // Verificação da lógica de ano bissexto
    if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0)) {
        cout << "\nO ano " << ano << " é bissexto." << endl;
    } else {
        cout << "\nO ano " << ano << " não é bissexto." << endl;
    }

    return 0;
}